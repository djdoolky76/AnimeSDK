#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define FKIHMFAPGDM_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x17BAE190)
#define FKIHMFAPGDM_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x17BAD940)
#define FKIHMFAPGDM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BAD930)

inline static constexpr unsigned int FKIHMFAPGDM_TypeDefinitionIndex = 59451;

class FKIHMFAPGDM : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + FKIHMFAPGDM__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FKIHMFAPGDM_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FKIHMFAPGDM_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
