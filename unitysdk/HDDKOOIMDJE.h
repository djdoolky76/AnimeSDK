#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define HDDKOOIMDJE_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x15C7F850)
#define HDDKOOIMDJE_AKOAEOHPNJE_OFFSET UNITYSDK_OFFSET(0x15C7F260)
#define HDDKOOIMDJE_GIMJCHJAEFE_OFFSET UNITYSDK_OFFSET(0x15C7F640)
#define HDDKOOIMDJE_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x15C7E490)
#define HDDKOOIMDJE__CTOR_OFFSET UNITYSDK_OFFSET(0x15C7E480)

inline static constexpr unsigned int HDDKOOIMDJE_TypeDefinitionIndex = 94271;

class HDDKOOIMDJE : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + HDDKOOIMDJE__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HDDKOOIMDJE_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HDDKOOIMDJE_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void AKOAEOHPNJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDKOOIMDJE_AKOAEOHPNJE_OFFSET))(this);
	}

	::System::Boolean GIMJCHJAEFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDKOOIMDJE_GIMJCHJAEFE_OFFSET))(this);
	}
};
