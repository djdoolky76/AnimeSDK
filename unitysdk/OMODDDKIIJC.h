#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/PipelineCamera/WorldScreenCameraData.h"

#define OMODDDKIIJC_AFEGAFONLLF_OFFSET UNITYSDK_OFFSET(0x855280)
#define OMODDDKIIJC_DIPKLFPBNHN_OFFSET UNITYSDK_OFFSET(0x854FE0)
#define OMODDDKIIJC_GBHBGKHJKDE_OFFSET UNITYSDK_OFFSET(0x8554F0)
#define OMODDDKIIJC_KDPGMFEKINK_OFFSET UNITYSDK_OFFSET(0x8555E0)
#define OMODDDKIIJC_LMIMJCDMJAD_OFFSET UNITYSDK_OFFSET(0x855600)
#define OMODDDKIIJC_MHGOCLBHFJO_OFFSET UNITYSDK_OFFSET(0x855270)
#define OMODDDKIIJC_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x8557E0)
#define OMODDDKIIJC_NFFNFGMIPIB_OFFSET UNITYSDK_OFFSET(0x855290)
#define OMODDDKIIJC_NGKPODCPCMM_OFFSET UNITYSDK_OFFSET(0x854DA0)
#define OMODDDKIIJC_NIGGKHCLLHJ_OFFSET UNITYSDK_OFFSET(0x8555B0)
#define OMODDDKIIJC_PJBGLALKEBB_OFFSET UNITYSDK_OFFSET(0x8556F0)
#define OMODDDKIIJC_POINLJBKDPB_OFFSET UNITYSDK_OFFSET(0x8556E0)

inline static constexpr unsigned int OMODDDKIIJC_TypeDefinitionIndex = 54683;

struct alignas(4) OMODDDKIIJC
{
	::System::Single LGBBCJGBBJH; // 0x10
	::System::Single HGNMFAOLIEI; // 0x14
	::System::Single OCPGPAOKBDL; // 0x18
	::System::Single CMBCPIIANJL; // 0x1C
	::System::Single MDKDIFFJABH; // 0x20
	::System::Single OBFNACANLJM; // 0x24
	::UnityEngine::Vector2 ALDNKGKEFGF; // 0x28
	::UnityEngine::Vector3 NBDEDLBADON; // 0x30
	::System::Single CHJPIEAOPAO; // 0x3C
	::UnityEngine::Vector3 HJOMNHHFIED; // 0x40
	::System::Single BOPOEOIJPHP; // 0x4C
	::System::Boolean CFAGGBICOOO; // 0x50
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2 HMGBHPJJIKF; // 0x54
	::System::Single HOAGGCCNAIA; // 0x5C
	::System::Single GPAGKINDHPO; // 0x60
	::System::Single BHFGBFNNBMM; // 0x64
	::System::Single JFFDDNHPPAL; // 0x68
	::System::Single GLFCOOMDCDH; // 0x6C

	::System::Void NGKPODCPCMM(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::System::Single))((::PBYTE)hIl2Cpp + OMODDDKIIJC_NGKPODCPCMM_OFFSET))(this, EKMFHPHGGOO, GCLGPANBPLF);
	}

	::System::Void DIPKLFPBNHN(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::PipelineCamera::WorldScreenCameraData HAKHOCPAOEO, ::System::Single HOLDNPDABMM)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::WorldScreenCameraData, ::System::Single))((::PBYTE)hIl2Cpp + OMODDDKIIJC_DIPKLFPBNHN_OFFSET))(this, EKMFHPHGGOO, HAKHOCPAOEO, HOLDNPDABMM);
	}

	::System::Boolean MHGOCLBHFJO(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::PipelineCamera::WorldScreenCameraData& ICIPNBODCHC, ::PipelineCamera::WorldScreenCameraData& HAKHOCPAOEO, ::System::Single HOLDNPDABMM, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::WorldScreenCameraData&, ::PipelineCamera::WorldScreenCameraData&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMODDDKIIJC_MHGOCLBHFJO_OFFSET))(this, EKMFHPHGGOO, ICIPNBODCHC, HAKHOCPAOEO, HOLDNPDABMM, GCLGPANBPLF);
	}

	::System::Boolean AFEGAFONLLF(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::PipelineCamera::WorldScreenCameraData& ICIPNBODCHC, ::PipelineCamera::WorldScreenCameraData& HAKHOCPAOEO)
	{
		return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::WorldScreenCameraData&, ::PipelineCamera::WorldScreenCameraData&))((::PBYTE)hIl2Cpp + OMODDDKIIJC_AFEGAFONLLF_OFFSET))(this, EKMFHPHGGOO, ICIPNBODCHC, HAKHOCPAOEO);
	}

	::System::Void NFFNFGMIPIB(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::System::Single LOABPGBKFBC)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::System::Single))((::PBYTE)hIl2Cpp + OMODDDKIIJC_NFFNFGMIPIB_OFFSET))(this, EKMFHPHGGOO, LOABPGBKFBC);
	}

	::System::Boolean GBHBGKHJKDE(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::PipelineCamera::WorldScreenCameraData& ICIPNBODCHC, ::PipelineCamera::WorldScreenCameraData& HAKHOCPAOEO, ::System::Single& HOLDNPDABMM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::WorldScreenCameraData&, ::PipelineCamera::WorldScreenCameraData&, ::System::Single&))((::PBYTE)hIl2Cpp + OMODDDKIIJC_GBHBGKHJKDE_OFFSET))(this, EKMFHPHGGOO, ICIPNBODCHC, HAKHOCPAOEO, HOLDNPDABMM);
	}

	::UnityEngine::Vector3 NIGGKHCLLHJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OMODDDKIIJC_NIGGKHCLLHJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 KDPGMFEKINK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OMODDDKIIJC_KDPGMFEKINK_OFFSET))(this);
	}

	::System::Single LMIMJCDMJAD(::System::Single LOABPGBKFBC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OMODDDKIIJC_LMIMJCDMJAD_OFFSET))(this, LOABPGBKFBC);
	}

	::System::Void POINLJBKDPB(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::System::Single))((::PBYTE)hIl2Cpp + OMODDDKIIJC_POINLJBKDPB_OFFSET))(this, EKMFHPHGGOO, GCLGPANBPLF);
	}

	::PipelineCamera::WorldBasicCameraData PJBGLALKEBB(::System::Single GCLGPANBPLF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OMODDDKIIJC_PJBGLALKEBB_OFFSET))(this, GCLGPANBPLF);
	}

	::PipelineCamera::WorldBasicCameraData MLJONBMPIOD()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + OMODDDKIIJC_MLJONBMPIOD_OFFSET))(this);
	}
};
