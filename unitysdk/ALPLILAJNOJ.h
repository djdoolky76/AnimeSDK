#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define ALPLILAJNOJ_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x179C2400)
#define ALPLILAJNOJ_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x179C1C20)
#define ALPLILAJNOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x179C1C10)

inline static constexpr unsigned int ALPLILAJNOJ_TypeDefinitionIndex = 82307;

class ALPLILAJNOJ : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + ALPLILAJNOJ__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALPLILAJNOJ_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALPLILAJNOJ_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
