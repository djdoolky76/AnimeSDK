#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define IEANBFGKLKL_BHGLILKGADC_OFFSET UNITYSDK_OFFSET(0x398B50)
#define IEANBFGKLKL_BIADAMPPKNC_OFFSET UNITYSDK_OFFSET(0x406B20)
#define IEANBFGKLKL_BNBLDAHOKJD_OFFSET UNITYSDK_OFFSET(0x855FF0)
#define IEANBFGKLKL_ENMJCEIAKPL_1_OFFSET UNITYSDK_OFFSET(0x87AC60)
#define IEANBFGKLKL_ENMJCEIAKPL_OFFSET UNITYSDK_OFFSET(0x87AC50)
#define IEANBFGKLKL_HLMFPANDFEB_OFFSET UNITYSDK_OFFSET(0x404D30)
#define IEANBFGKLKL_KHFLFODKKON_OFFSET UNITYSDK_OFFSET(0x398D50)
#define IEANBFGKLKL_NPNFGCCGNHP_OFFSET UNITYSDK_OFFSET(0x61B400)

inline static constexpr unsigned int IEANBFGKLKL_TypeDefinitionIndex = 56977;

struct alignas(4) IEANBFGKLKL
{
	::System::Boolean _LAPKFBOBFEG_k__BackingField; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 _PNBKJIKOCAL_k__BackingField; // 0x14
	::UnityEngine::Vector3 _LGIDOJGKGPF_k__BackingField; // 0x20

	::System::Void BNBLDAHOKJD(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEANBFGKLKL_BNBLDAHOKJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ENMJCEIAKPL(::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Vector3& CPMPJPMLDEK, ::System::Boolean OLNLIHEHIHJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Boolean))((::PBYTE)hIl2Cpp + IEANBFGKLKL_ENMJCEIAKPL_OFFSET))(this, FAMHCMKDHNF, CPMPJPMLDEK, OLNLIHEHIHJ);
	}

	::UnityEngine::Vector3 HLMFPANDFEB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IEANBFGKLKL_HLMFPANDFEB_OFFSET))(this);
	}

	/*
	::System::Boolean ENMJCEIAKPL_1(::IEANBFGKLKL& AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IEANBFGKLKL&))((::PBYTE)hIl2Cpp + IEANBFGKLKL_ENMJCEIAKPL_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void NPNFGCCGNHP(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEANBFGKLKL_NPNFGCCGNHP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KHFLFODKKON()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEANBFGKLKL_KHFLFODKKON_OFFSET))(this);
	}

	::System::Void BHGLILKGADC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IEANBFGKLKL_BHGLILKGADC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 BIADAMPPKNC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IEANBFGKLKL_BIADAMPPKNC_OFFSET))(this);
	}
};
