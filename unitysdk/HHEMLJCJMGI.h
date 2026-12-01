#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALCMIGOMCIH;
class CDHFICKOGGN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHEMLJCJMGI_BJIMFOAJNEC_OFFSET UNITYSDK_OFFSET(0x173E2050)
#define HHEMLJCJMGI_GJGFCNKPBIP_OFFSET UNITYSDK_OFFSET(0x173E1E70)
#define HHEMLJCJMGI_HCBABANEBPC_OFFSET UNITYSDK_OFFSET(0x173E1F60)
#define HHEMLJCJMGI_MHGMJKFOKGM_OFFSET UNITYSDK_OFFSET(0x173E1D90)
#define HHEMLJCJMGI__CTOR_OFFSET UNITYSDK_OFFSET(0x173E1D00)

inline static constexpr unsigned int HHEMLJCJMGI_TypeDefinitionIndex = 67673;

class HHEMLJCJMGI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CDHFICKOGGN*>* AOEDIKHEMGL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHEMLJCJMGI__CTOR_OFFSET))(this);
	}

	::System::UInt32 MHGMJKFOKGM(::System::UInt32 INLGHFDPFFC)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HHEMLJCJMGI_MHGMJKFOKGM_OFFSET))(this, INLGHFDPFFC);
	}

	::System::Boolean GJGFCNKPBIP(::System::UInt32 INLGHFDPFFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HHEMLJCJMGI_GJGFCNKPBIP_OFFSET))(this, INLGHFDPFFC);
	}

	::System::Boolean HCBABANEBPC(::System::UInt32 INLGHFDPFFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HHEMLJCJMGI_HCBABANEBPC_OFFSET))(this, INLGHFDPFFC);
	}

	::System::Void BJIMFOAJNEC(::ALCMIGOMCIH* MMHHNMOPBMM)
	{
		return ((::System::Void(*)(::PVOID, ::ALCMIGOMCIH*))((::PBYTE)hIl2Cpp + HHEMLJCJMGI_BJIMFOAJNEC_OFFSET))(this, MMHHNMOPBMM);
	}
};
