#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NOCHCEBMFEB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define PAAIINNMIHM_ADICNECFDCF_NGIMFGALFKP_OFFSET UNITYSDK_OFFSET(0x15054F30)
#define PAAIINNMIHM_ADICNECFDCF__CTOR_OFFSET UNITYSDK_OFFSET(0x15054F20)

inline static constexpr unsigned int PAAIINNMIHM_ADICNECFDCF_TypeDefinitionIndex = 73783;

class PAAIINNMIHM_ADICNECFDCF : public ::System::Object
{
public:
	::System::Func_2<::NOCHCEBMFEB*, ::System::Boolean>* KDIGOLHHNFB; // 0x10
	::System::Int32 DJHKBKHNJJG; // 0x18
	::System::Int32 FGMKOLLEGII; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_ADICNECFDCF__CTOR_OFFSET))(this);
	}

	::System::Boolean NGIMFGALFKP(::NOCHCEBMFEB* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::NOCHCEBMFEB*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_ADICNECFDCF_NGIMFGALFKP_OFFSET))(this, NLIGAOIEMNM);
	}
};
