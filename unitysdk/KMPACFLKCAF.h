#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class GraphicSettingProfileBase; }
namespace System { class String; }

#define KMPACFLKCAF_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x183A75E0)
#define KMPACFLKCAF_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x183A7670)
#define KMPACFLKCAF_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x183A7620)
#define KMPACFLKCAF__CTOR_OFFSET UNITYSDK_OFFSET(0x183A75D0)

inline static constexpr unsigned int KMPACFLKCAF_TypeDefinitionIndex = 63192;

class KMPACFLKCAF : public ::System::Object
{
public:
	::MoleMole::GraphicSettingProfileBase* NFNNMJJLPDA; // 0x10
	::System::String* EOHPMBMBEJF; // 0x18
	::System::Boolean EIGLLPGCINI; // 0x20

	::System::Void _ctor(::MoleMole::GraphicSettingProfileBase* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + KMPACFLKCAF__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPACFLKCAF_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMPACFLKCAF_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::Void INCCCDJNING(::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMPACFLKCAF_INCCCDJNING_OFFSET))(this, GJAIDBBKNBF, HAKPBJOIAOC);
	}
};
