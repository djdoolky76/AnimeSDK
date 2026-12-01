#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FDNCHBCODJP_AKMCOBOMIKB_OFFSET UNITYSDK_OFFSET(0x17748570)
#define FDNCHBCODJP_BNPAMKHNEPG_OFFSET UNITYSDK_OFFSET(0x177482F0)
#define FDNCHBCODJP_CMPEKHFGKID_OFFSET UNITYSDK_OFFSET(0x177485D0)
#define FDNCHBCODJP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17748320)
#define FDNCHBCODJP_EDEICCFMBJG_OFFSET UNITYSDK_OFFSET(0x177484E0)
#define FDNCHBCODJP_EMABPJKFIOB_OFFSET UNITYSDK_OFFSET(0x177483D0)
#define FDNCHBCODJP_FPKKLNNDNEL_OFFSET UNITYSDK_OFFSET(0x17748430)
#define FDNCHBCODJP_IOKNFIEDOPA_OFFSET UNITYSDK_OFFSET(0x17748450)
#define FDNCHBCODJP_MMLDNAGDPJG_OFFSET UNITYSDK_OFFSET(0x177482E0)
#define FDNCHBCODJP__CTOR_OFFSET UNITYSDK_OFFSET(0x177482D0)

inline static constexpr unsigned int FDNCHBCODJP_TypeDefinitionIndex = 55974;

class FDNCHBCODJP : public ::System::Object
{
public:
	::System::Boolean BELBDCHBENG; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single NBEGCDAHBFN; // 0x14
	::UnityEngine::Vector3 _HIIKJMEJOJK_k__BackingField; // 0x18
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x24
	::UnityEngine::Vector3 BMEJKNAEOLF; // 0x30
	::UnityEngine::Vector3 GFLOLPJAKNL; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCHBCODJP__CTOR_OFFSET))(this);
	}

	::System::Void MMLDNAGDPJG(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FDNCHBCODJP_MMLDNAGDPJG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 BNPAMKHNEPG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCHBCODJP_BNPAMKHNEPG_OFFSET))(this);
	}

	::FDNCHBCODJP* DFKGBHLNJNB()
	{
		return ((::FDNCHBCODJP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCHBCODJP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Void EMABPJKFIOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCHBCODJP_EMABPJKFIOB_OFFSET))(this);
	}

	::UnityEngine::Vector3 FPKKLNNDNEL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCHBCODJP_FPKKLNNDNEL_OFFSET))(this);
	}

	::System::Void IOKNFIEDOPA(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FDNCHBCODJP_IOKNFIEDOPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EDEICCFMBJG(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FDNCHBCODJP_EDEICCFMBJG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AKMCOBOMIKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCHBCODJP_AKMCOBOMIKB_OFFSET))(this);
	}

	::UnityEngine::Vector3 CMPEKHFGKID()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCHBCODJP_CMPEKHFGKID_OFFSET))(this);
	}
};
