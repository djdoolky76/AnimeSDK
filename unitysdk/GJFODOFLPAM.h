#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BJOEAJFLEOD.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GJFODOFLPAM_EGHJKGBICAJ_OFFSET UNITYSDK_OFFSET(0x83A5F0)
#define GJFODOFLPAM_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x83A690)
#define GJFODOFLPAM_GFMJPKCHEDI_OFFSET UNITYSDK_OFFSET(0x399360)
#define GJFODOFLPAM_KCEMLGGIEEP_OFFSET UNITYSDK_OFFSET(0x405370)
#define GJFODOFLPAM_KFLGJLKCDCD_OFFSET UNITYSDK_OFFSET(0x83A420)
#define GJFODOFLPAM_LPPODPMHFIA_OFFSET UNITYSDK_OFFSET(0x83A410)
#define GJFODOFLPAM_MKGEPCDAKKJ_OFFSET UNITYSDK_OFFSET(0x83A4D0)
#define GJFODOFLPAM_NFADGFJJBML_OFFSET UNITYSDK_OFFSET(0x83A440)
#define GJFODOFLPAM_PAEACMNPHKB_OFFSET UNITYSDK_OFFSET(0x83A430)
#define GJFODOFLPAM__CTOR_OFFSET UNITYSDK_OFFSET(0x6D12E0)

inline static constexpr unsigned int GJFODOFLPAM_TypeDefinitionIndex = 52825;

struct alignas(4) GJFODOFLPAM
{
	::System::Single CLNKAKKJGIA; // 0x10
	::System::Single NOIBMFMJHLC; // 0x14
	::System::Single JIKNLBAOJIL; // 0x18
	::System::Single JMOGHKHDPCP; // 0x1C

	::System::Void _ctor(::System::Single CPIKMGOBGPK, ::System::Single ELOMHCFIKAA, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GJFODOFLPAM__CTOR_OFFSET))(this, CPIKMGOBGPK, ELOMHCFIKAA, JIKNLBAOJIL, JMOGHKHDPCP);
	}

	::System::Single KCEMLGGIEEP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFODOFLPAM_KCEMLGGIEEP_OFFSET))(this);
	}

	::System::Boolean LPPODPMHFIA(::Il2CppArray<::UnityEngine::Vector3>* JIHKCJMLKDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + GJFODOFLPAM_LPPODPMHFIA_OFFSET))(this, JIHKCJMLKDA);
	}

	::System::Single KFLGJLKCDCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFODOFLPAM_KFLGJLKCDCD_OFFSET))(this);
	}

	::System::Single PAEACMNPHKB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFODOFLPAM_PAEACMNPHKB_OFFSET))(this);
	}

	::UnityEngine::Vector3 NFADGFJJBML()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFODOFLPAM_NFADGFJJBML_OFFSET))(this);
	}

	::BJOEAJFLEOD MKGEPCDAKKJ(::System::Single HIMMKKMFJGD)
	{
		return ((::BJOEAJFLEOD(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GJFODOFLPAM_MKGEPCDAKKJ_OFFSET))(this, HIMMKKMFJGD);
	}

	::System::Single GFMJPKCHEDI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFODOFLPAM_GFMJPKCHEDI_OFFSET))(this);
	}

	/*
	::System::Boolean EGHJKGBICAJ(::GJFODOFLPAM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GJFODOFLPAM))((::PBYTE)hIl2Cpp + GJFODOFLPAM_EGHJKGBICAJ_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean EPGDPKGFLCF(::UnityEngine::Vector3 JADKKCOKFNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GJFODOFLPAM_EPGDPKGFLCF_OFFSET))(this, JADKKCOKFNK);
	}
};
