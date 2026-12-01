#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FRotator.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class TelescopeCameraConfig; }

#define JGACNDFBGJM_AAODKFFMFPM_OFFSET UNITYSDK_OFFSET(0x396880)
#define JGACNDFBGJM_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x87A160)
#define JGACNDFBGJM_BMMKHOLFJKO_OFFSET UNITYSDK_OFFSET(0x879E50)
#define JGACNDFBGJM_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x87A3C0)
#define JGACNDFBGJM_GBGANCKDHDH_OFFSET UNITYSDK_OFFSET(0x87A280)
#define JGACNDFBGJM_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x87A4C0)
#define JGACNDFBGJM_PPFDPLHHLMI_OFFSET UNITYSDK_OFFSET(0x7108B0)
#define JGACNDFBGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x879E10)

inline static constexpr unsigned int JGACNDFBGJM_TypeDefinitionIndex = 40500;

struct alignas(8) JGACNDFBGJM
{
	::Foundation::Unreal::FTransform CIALJMEBCIN; // 0x10
	::Foundation::Unreal::FRotator JIIAONBDEDE; // 0x30
	::System::Byte _padding0[0x4];
	::Foundation::Clamped_1<::System::Single> AHKDMINOJCF; // 0x40
	::System::Byte _padding1[0x10];
	::System::Single LHJNPNNJNHA; // 0x58
	::Foundation::Unreal::Interval_1<::System::Single> MMKGLCBMLJN; // 0x5C
	::System::Byte _padding2[0x8];
	::Foundation::Unreal::Interval_1<::System::Single> OKEPLBMLEBF; // 0x6C
	::System::Byte _padding3[0x8];
	::Foundation::Unreal::Interval_1<::System::Single> NIIHPEDKMGM; // 0x7C

	::System::Void _ctor(::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::MoleMole::Cameras::TelescopeCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::Cameras::TelescopeCameraConfig*))((::PBYTE)hIl2Cpp + JGACNDFBGJM__CTOR_OFFSET))(this, ALMCKCHJPOP, GPFCLIJHAMB, HBJOMBHDEDL);
	}

	::System::Void BMMKHOLFJKO(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH, ::System::Single ILAJHMJNGBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JGACNDFBGJM_BMMKHOLFJKO_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH, ILAJHMJNGBD);
	}

	::UnityEngine::Vector3 AAODKFFMFPM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JGACNDFBGJM_AAODKFFMFPM_OFFSET))(this);
	}

	::System::Void AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JGACNDFBGJM_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Void GBGANCKDHDH(::System::Single ODOPGJPHIMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JGACNDFBGJM_GBGANCKDHDH_OFFSET))(this, ODOPGJPHIMB);
	}

	::System::Single PPFDPLHHLMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JGACNDFBGJM_PPFDPLHHLMI_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + JGACNDFBGJM_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void PIPHKLDPEFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGACNDFBGJM_PIPHKLDPEFI_OFFSET))(this);
	}
};
