#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/System/ValueType.h"

#define MLJDFMHOGBO_APIKGICPOHM_OFFSET UNITYSDK_OFFSET(0x76FEC0)
#define MLJDFMHOGBO_DLIMKGGKHFE_OFFSET UNITYSDK_OFFSET(0x76FEE0)
#define MLJDFMHOGBO_MEHLNELIGCP_OFFSET UNITYSDK_OFFSET(0x396C60)
#define MLJDFMHOGBO_NLIMNIOGCEM_OFFSET UNITYSDK_OFFSET(0x396F90)
#define MLJDFMHOGBO_OAGFCIBKNPC_OFFSET UNITYSDK_OFFSET(0x76FF00)
#define MLJDFMHOGBO_PPFDPLHHLMI_OFFSET UNITYSDK_OFFSET(0x76FEF0)

inline static constexpr unsigned int MLJDFMHOGBO_TypeDefinitionIndex = 86831;

struct alignas(4) MLJDFMHOGBO
{
	::Foundation::Unreal::FTransform _OCMDHEBGJIO_k__BackingField; // 0x10
	::Foundation::Unreal::FTransform _NOFBJCPOFAN_k__BackingField; // 0x30
	::System::Single _ICOAJDPPIFG_k__BackingField; // 0x50

	::Foundation::Unreal::FTransform APIKGICPOHM()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDFMHOGBO_APIKGICPOHM_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform NLIMNIOGCEM()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDFMHOGBO_NLIMNIOGCEM_OFFSET))(this);
	}

	::System::Void DLIMKGGKHFE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MLJDFMHOGBO_DLIMKGGKHFE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MEHLNELIGCP(::Foundation::Unreal::FTransform HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform))((::PBYTE)hIl2Cpp + MLJDFMHOGBO_MEHLNELIGCP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single PPFDPLHHLMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDFMHOGBO_PPFDPLHHLMI_OFFSET))(this);
	}

	::System::Void OAGFCIBKNPC(::Foundation::Unreal::FTransform HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform))((::PBYTE)hIl2Cpp + MLJDFMHOGBO_OAGFCIBKNPC_OFFSET))(this, HNKPIJBBEMN);
	}
};
