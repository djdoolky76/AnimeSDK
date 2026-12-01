#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

#define IEOOKMCOKPG_IBFBNEMDFHD_OFFSET UNITYSDK_OFFSET(0x80B2D0)
#define IEOOKMCOKPG_JBOFIFFCMAC_OFFSET UNITYSDK_OFFSET(0x3B4D50)
#define IEOOKMCOKPG_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x80B2F0)
#define IEOOKMCOKPG__CTOR_OFFSET UNITYSDK_OFFSET(0x80B280)

inline static constexpr unsigned int IEOOKMCOKPG_TypeDefinitionIndex = 58060;

struct alignas(4) IEOOKMCOKPG
{
	::Foundation::Unreal::FTransform3D _HMEADPBMOGO_k__BackingField; // 0x10
	::UnityEngine::Bounds _OEMOKGDFLJB_k__BackingField; // 0x38

	::System::Void _ctor(::Foundation::Unreal::FTransform3D HFGKBJBDBAO, ::UnityEngine::Bounds NEOGDCAGDAP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform3D, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + IEOOKMCOKPG__CTOR_OFFSET))(this, HFGKBJBDBAO, NEOGDCAGDAP);
	}

	::UnityEngine::Bounds IBFBNEMDFHD()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOOKMCOKPG_IBFBNEMDFHD_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOOKMCOKPG_JGJAKAFHLCD_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform3D JBOFIFFCMAC()
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOOKMCOKPG_JBOFIFFCMAC_OFFSET))(this);
	}
};
