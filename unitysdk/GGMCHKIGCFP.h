#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMPACFLKCAF.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define GGMCHKIGCFP_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x11700320)
#define GGMCHKIGCFP_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x116FFC60)
#define GGMCHKIGCFP__CTOR_OFFSET UNITYSDK_OFFSET(0x116FFC50)

inline static constexpr unsigned int GGMCHKIGCFP_TypeDefinitionIndex = 41267;

class GGMCHKIGCFP : public ::KMPACFLKCAF
{
public:
	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + GGMCHKIGCFP__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GGMCHKIGCFP_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void AHFIGGJBDOC(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GGMCHKIGCFP_AHFIGGJBDOC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
