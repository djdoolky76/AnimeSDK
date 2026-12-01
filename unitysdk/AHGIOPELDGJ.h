#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AHGIOPELDGJ_AFFBJFFPJPH_OFFSET UNITYSDK_OFFSET(0x897830)
#define AHGIOPELDGJ_CMNAMAEIDDE_OFFSET UNITYSDK_OFFSET(0x897690)
#define AHGIOPELDGJ_GEILFEOFPDG_OFFSET UNITYSDK_OFFSET(0x897610)
#define AHGIOPELDGJ_HBJAJACEJLM_OFFSET UNITYSDK_OFFSET(0x7A4E30)
#define AHGIOPELDGJ_HCEKFNMJENN_OFFSET UNITYSDK_OFFSET(0x8974E0)
#define AHGIOPELDGJ_HHANJIKHLCE_OFFSET UNITYSDK_OFFSET(0x897960)
#define AHGIOPELDGJ_IDMCJILEBGB_OFFSET UNITYSDK_OFFSET(0x897700)
#define AHGIOPELDGJ_KFKKLNJJHJO_OFFSET UNITYSDK_OFFSET(0x897A90)
#define AHGIOPELDGJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D1194B0)
#define AHGIOPELDGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x3A1C10)

inline static constexpr unsigned int AHGIOPELDGJ_TypeDefinitionIndex = 45078;

struct alignas(4) AHGIOPELDGJ
{
	static ::AHGIOPELDGJ* StaticGet_PLBPKNNCPKP()
	{
		return (::AHGIOPELDGJ*)Il2CppClass::FromTypeDefinitionIndex(AHGIOPELDGJ_TypeDefinitionIndex)->GetStaticField(0xD9D0);
	}
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x10
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AHGIOPELDGJ__CTOR_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHGIOPELDGJ__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 HCEKFNMJENN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_HCEKFNMJENN_OFFSET))(this);
	}

	::UnityEngine::Vector3 GEILFEOFPDG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_GEILFEOFPDG_OFFSET))(this);
	}

	::System::Single CMNAMAEIDDE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_CMNAMAEIDDE_OFFSET))(this);
	}

	::UnityEngine::Vector3 IDMCJILEBGB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_IDMCJILEBGB_OFFSET))(this);
	}

	::UnityEngine::Vector3 HBJAJACEJLM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_HBJAJACEJLM_OFFSET))(this);
	}

	::UnityEngine::Vector3 AFFBJFFPJPH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_AFFBJFFPJPH_OFFSET))(this);
	}

	::UnityEngine::Vector3 HHANJIKHLCE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_HHANJIKHLCE_OFFSET))(this);
	}

	::UnityEngine::Vector3 KFKKLNJJHJO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGIOPELDGJ_KFKKLNJJHJO_OFFSET))(this);
	}
};
