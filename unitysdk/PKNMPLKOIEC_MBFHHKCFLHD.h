#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define PKNMPLKOIEC_MBFHHKCFLHD_GBIGKMIGNND_OFFSET UNITYSDK_OFFSET(0x14C9D7B0)
#define PKNMPLKOIEC_MBFHHKCFLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9D7A0)

inline static constexpr unsigned int PKNMPLKOIEC_MBFHHKCFLHD_TypeDefinitionIndex = 87133;

class PKNMPLKOIEC_MBFHHKCFLHD : public ::System::Object
{
public:
	::System::Action* APLKGEJPPJI; // 0x10
	::System::String* MDLGDIAADMN; // 0x18
	::MoleMole::LanguageVoiceType GDHNKJJPAPH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_MBFHHKCFLHD__CTOR_OFFSET))(this);
	}

	::System::Void GBIGKMIGNND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNMPLKOIEC_MBFHHKCFLHD_GBIGKMIGNND_OFFSET))(this);
	}
};
