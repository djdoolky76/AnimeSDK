#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class PCCPAGAPAFG_EDFCLLEEOHL;
namespace System { template <typename T> class Action_1; }

#define PCCPAGAPAFG_MGGGJDJNHIP_BICIGKMHLID_OFFSET UNITYSDK_OFFSET(0x116E2280)
#define PCCPAGAPAFG_MGGGJDJNHIP_NHCGOGJCMAO_OFFSET UNITYSDK_OFFSET(0x116E21F0)
#define PCCPAGAPAFG_MGGGJDJNHIP__CTOR_OFFSET UNITYSDK_OFFSET(0x116E21E0)

inline static constexpr unsigned int PCCPAGAPAFG_MGGGJDJNHIP_TypeDefinitionIndex = 79478;

class PCCPAGAPAFG_MGGGJDJNHIP : public ::System::Object
{
public:
	::PCCPAGAPAFG_EDFCLLEEOHL* JOKIHLJDNPP; // 0x10
	::System::Action_1<::FNNGPGNPAME*>* BLJBNINDGEF; // 0x18
	::System::Int32 PKCDJLECKEN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCPAGAPAFG_MGGGJDJNHIP__CTOR_OFFSET))(this);
	}

	::System::Void NHCGOGJCMAO(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + PCCPAGAPAFG_MGGGJDJNHIP_NHCGOGJCMAO_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void BICIGKMHLID(::FNNGPGNPAME* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + PCCPAGAPAFG_MGGGJDJNHIP_BICIGKMHLID_OFFSET))(this, OOFOCBNMLHG);
	}
};
