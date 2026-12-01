#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DPHNLBALAJO_LJOGKGAPIGP_ANKAHAGEGFF_OFFSET UNITYSDK_OFFSET(0x19F14000)
#define DPHNLBALAJO_LJOGKGAPIGP_CIADNOMPDEJ_OFFSET UNITYSDK_OFFSET(0x19F13870)
#define DPHNLBALAJO_LJOGKGAPIGP_DJAHCDPJMNK_OFFSET UNITYSDK_OFFSET(0x19F144A0)
#define DPHNLBALAJO_LJOGKGAPIGP_ELAGKLDKFCB_OFFSET UNITYSDK_OFFSET(0x19F13C90)
#define DPHNLBALAJO_LJOGKGAPIGP_GNKHICLAOFB_OFFSET UNITYSDK_OFFSET(0x19F138B0)
#define DPHNLBALAJO_LJOGKGAPIGP_IEHKDOBBDDA_OFFSET UNITYSDK_OFFSET(0x19F13F60)
#define DPHNLBALAJO_LJOGKGAPIGP_IMFICDACENL_OFFSET UNITYSDK_OFFSET(0x19F14090)
#define DPHNLBALAJO_LJOGKGAPIGP_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x19F142C0)
#define DPHNLBALAJO_LJOGKGAPIGP_NPDALAMLEKL_OFFSET UNITYSDK_OFFSET(0x19F13BC0)
#define DPHNLBALAJO_LJOGKGAPIGP_PKIHJMFCOIL_OFFSET UNITYSDK_OFFSET(0x19F13EC0)
#define DPHNLBALAJO_LJOGKGAPIGP__CTOR_OFFSET UNITYSDK_OFFSET(0x19F13860)

inline static constexpr unsigned int DPHNLBALAJO_LJOGKGAPIGP_TypeDefinitionIndex = 55830;

class DPHNLBALAJO_LJOGKGAPIGP : public ::System::Object
{
public:
	::System::Single AFFIFOAFJNA; // 0x10
	::System::Single MJNGBNBJDDC; // 0x14
	::System::Boolean KDCFLCLPNJB; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single FJFEDHAEGPH; // 0x1C
	::System::Single ONFCNNELMFL; // 0x20
	::System::Single CAONHIDJBAH; // 0x24
	::System::Single PJABELDBKKA; // 0x28
	::System::UInt32 KDOPDEOMNFP; // 0x2C
	::System::Single MBMDHFGPOOE; // 0x30
	::System::Single OPJEPKPDGAJ; // 0x34
	::System::Single IHEMIKPDMIJ; // 0x38
	::System::Single AHNEBEAFOPB; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP__CTOR_OFFSET))(this);
	}

	::System::Void CIADNOMPDEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_CIADNOMPDEJ_OFFSET))(this);
	}

	::System::Void GNKHICLAOFB(::UnityEngine::Vector3 MEHPNOKBCOF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_GNKHICLAOFB_OFFSET))(this, MEHPNOKBCOF);
	}

	::Cysharp::Threading::Tasks::UniTask NPDALAMLEKL(::UnityEngine::Vector3 KDGLIEKCDJB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_NPDALAMLEKL_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void ELAGKLDKFCB(::UnityEngine::Vector3 MEHPNOKBCOF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_ELAGKLDKFCB_OFFSET))(this, MEHPNOKBCOF);
	}

	::Cysharp::Threading::Tasks::UniTask PKIHJMFCOIL()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_PKIHJMFCOIL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IEHKDOBBDDA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_IEHKDOBBDDA_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ANKAHAGEGFF()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_ANKAHAGEGFF_OFFSET))(this);
	}

	::System::Void IMFICDACENL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_IMFICDACENL_OFFSET))(this);
	}

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Void DJAHCDPJMNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_DJAHCDPJMNK_OFFSET))(this);
	}
};
