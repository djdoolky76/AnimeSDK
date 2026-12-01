#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKJPFJFCJCL;
namespace System { class Action; }

#define DKJPFJFCJCL_FJHFAJANPJL_HLGBJCOGMDG_OFFSET UNITYSDK_OFFSET(0x15BC6550)
#define DKJPFJFCJCL_FJHFAJANPJL_LFNOCNBEMFL_OFFSET UNITYSDK_OFFSET(0x15BC6620)
#define DKJPFJFCJCL_FJHFAJANPJL_NBHKNODJDJJ_OFFSET UNITYSDK_OFFSET(0x15BC6510)
#define DKJPFJFCJCL_FJHFAJANPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC6500)

inline static constexpr unsigned int DKJPFJFCJCL_FJHFAJANPJL_TypeDefinitionIndex = 40683;

class DKJPFJFCJCL_FJHFAJANPJL : public ::System::Object
{
public:
	::DKJPFJFCJCL* FNBOEMNMCMG; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18
	::System::Action* GDOGEABLGGD; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJPFJFCJCL_FJHFAJANPJL__CTOR_OFFSET))(this);
	}

	::System::Void NBHKNODJDJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJPFJFCJCL_FJHFAJANPJL_NBHKNODJDJJ_OFFSET))(this);
	}

	::System::Void HLGBJCOGMDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJPFJFCJCL_FJHFAJANPJL_HLGBJCOGMDG_OFFSET))(this);
	}

	::System::Void LFNOCNBEMFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJPFJFCJCL_FJHFAJANPJL_LFNOCNBEMFL_OFFSET))(this);
	}
};
