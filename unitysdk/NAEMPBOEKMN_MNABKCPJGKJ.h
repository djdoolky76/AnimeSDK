#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class NAEMPBOEKMN;
namespace System { class Action; }

#define NAEMPBOEKMN_MNABKCPJGKJ_INHCCNPIALA_OFFSET UNITYSDK_OFFSET(0x13E69330)
#define NAEMPBOEKMN_MNABKCPJGKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13E69320)

inline static constexpr unsigned int NAEMPBOEKMN_MNABKCPJGKJ_TypeDefinitionIndex = 40804;

class NAEMPBOEKMN_MNABKCPJGKJ : public ::System::Object
{
public:
	::System::Action* EEGJLNBJNBI; // 0x10
	::NAEMPBOEKMN* FNBOEMNMCMG; // 0x18
	::System::Nullable_1<::System::Int32> GDNBCIDDGGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_MNABKCPJGKJ__CTOR_OFFSET))(this);
	}

	::System::Void INHCCNPIALA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_MNABKCPJGKJ_INHCCNPIALA_OFFSET))(this);
	}
};
