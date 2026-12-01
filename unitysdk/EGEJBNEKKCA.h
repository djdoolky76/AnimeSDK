#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class PlaneCameraConfig; }

#define EGEJBNEKKCA_ACJFGILEGOK_OFFSET UNITYSDK_OFFSET(0x7DF5A0)
#define EGEJBNEKKCA_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x7DF5C0)
#define EGEJBNEKKCA_AHNMCJAJIAA_OFFSET UNITYSDK_OFFSET(0x7DF2E0)
#define EGEJBNEKKCA_CJEKHBIIEME_OFFSET UNITYSDK_OFFSET(0x788FA0)
#define EGEJBNEKKCA_EAMPCCBOBMK_OFFSET UNITYSDK_OFFSET(0x7DF5B0)
#define EGEJBNEKKCA_FMHOFBLNCLK_OFFSET UNITYSDK_OFFSET(0x6D55F0)
#define EGEJBNEKKCA_GBGANCKDHDH_OFFSET UNITYSDK_OFFSET(0x7DF5E0)
#define EGEJBNEKKCA_GET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x7578E0)
#define EGEJBNEKKCA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7DF2A0)
#define EGEJBNEKKCA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x4211D0)
#define EGEJBNEKKCA_KPHJLNICPMH_OFFSET UNITYSDK_OFFSET(0x7DF2D0)
#define EGEJBNEKKCA_LMPIMGMKAMK_OFFSET UNITYSDK_OFFSET(0x7DF550)
#define EGEJBNEKKCA_OHAPNKCJLJP_OFFSET UNITYSDK_OFFSET(0x7DF500)
#define EGEJBNEKKCA_OKCNKOLLDPG_OFFSET UNITYSDK_OFFSET(0x7DF3F0)
#define EGEJBNEKKCA_PDENBCKDHJE_OFFSET UNITYSDK_OFFSET(0x76FEF0)
#define EGEJBNEKKCA_PIPHKLDPEFI_OFFSET UNITYSDK_OFFSET(0x7DF5D0)
#define EGEJBNEKKCA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF2C0)

inline static constexpr unsigned int EGEJBNEKKCA_TypeDefinitionIndex = 75685;

struct alignas(8) EGEJBNEKKCA
{
	::PipelineCamera::FinalCameraData APIKOHHMNBF; // 0x10
	::System::Single MJLMBBDMFEI; // 0x30
	::System::Byte _padding0[0x4];
	::Foundation::Clamped_1<::System::Single> LCLKLFINHMI; // 0x38
	::System::Byte _padding1[0x10];
	::Foundation::Clamped_1<::System::Single> NJMIMLBJKOE; // 0x50
	::System::Byte _padding2[0x10];
	::Foundation::Clamped_1<::System::Single> HACCGKFLJFP; // 0x68
	::System::Byte _padding3[0x10];
	::Foundation::Clamped_1<::System::Single> AHKDMINOJCF; // 0x80

	::System::Void _ctor(::MoleMole::Cameras::PlaneCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::PlaneCameraConfig*))((::PBYTE)hIl2Cpp + EGEJBNEKKCA__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::UnityEngine::Vector3 get_Location()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_GET_LOCATION_OFFSET))(this);
	}

	::UnityEngine::Quaternion get_Rotation()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_GET_ROTATION_OFFSET))(this);
	}

	::System::Single get_FieldOfView()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_GET_FIELDOFVIEW_OFFSET))(this);
	}

	::System::Void KPHJLNICPMH(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_KPHJLNICPMH_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void AHNMCJAJIAA(::UnityEngine::Vector2 BCEELJNENOM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_AHNMCJAJIAA_OFFSET))(this, BCEELJNENOM);
	}

	::System::Void OKCNKOLLDPG(::UnityEngine::Vector2 BCEELJNENOM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_OKCNKOLLDPG_OFFSET))(this, BCEELJNENOM);
	}

	::UnityEngine::Vector2 OHAPNKCJLJP()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_OHAPNKCJLJP_OFFSET))(this);
	}

	::System::Single CJEKHBIIEME()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_CJEKHBIIEME_OFFSET))(this);
	}

	::System::Single FMHOFBLNCLK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_FMHOFBLNCLK_OFFSET))(this);
	}

	::UnityEngine::Vector2 LMPIMGMKAMK()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_LMPIMGMKAMK_OFFSET))(this);
	}

	::System::Void ACJFGILEGOK(::System::Single LJNBELKGOCM, ::System::Single IDEOOCEFEGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_ACJFGILEGOK_OFFSET))(this, LJNBELKGOCM, IDEOOCEFEGF);
	}

	::System::Void EAMPCCBOBMK(::System::Single GJELIDNFEDH, ::System::Single EBLANLPODKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_EAMPCCBOBMK_OFFSET))(this, GJELIDNFEDH, EBLANLPODKA);
	}

	::System::Void AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Void PIPHKLDPEFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_PIPHKLDPEFI_OFFSET))(this);
	}

	::System::Single PDENBCKDHJE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_PDENBCKDHJE_OFFSET))(this);
	}

	::System::Void GBGANCKDHDH(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EGEJBNEKKCA_GBGANCKDHDH_OFFSET))(this, AJGEIPNHMJD);
	}
};
