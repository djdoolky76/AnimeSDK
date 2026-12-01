#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABFKJBPLMPM.h"
#include "unitysdk/BJLMHHMKLIH.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/LAMJPJGEOHE.h"
#include "unitysdk/NDLECNFFBEM.h"
#include "unitysdk/PBLMFECKIMG.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define GKDONHBHEPK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13B9A750)
#define GKDONHBHEPK_CPEGFCHDKMB_OFFSET UNITYSDK_OFFSET(0x13B9A610)
#define GKDONHBHEPK_FOGAPFJHFKN_OFFSET UNITYSDK_OFFSET(0x13B9A1B0)
#define GKDONHBHEPK_GAIMMCHHFDE_OFFSET UNITYSDK_OFFSET(0x13B9A1C0)
#define GKDONHBHEPK_IIJOKGODIIG_OFFSET UNITYSDK_OFFSET(0x13B9AC50)
#define GKDONHBHEPK_OCCMJJBKIOB_OFFSET UNITYSDK_OFFSET(0x13B9ABC0)
#define GKDONHBHEPK_OFMDMNLCEFN_OFFSET UNITYSDK_OFFSET(0x13B9A740)
#define GKDONHBHEPK_PKFJKLMHBMI_OFFSET UNITYSDK_OFFSET(0x13B9A6C0)
#define GKDONHBHEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9A1A0)

inline static constexpr unsigned int GKDONHBHEPK_TypeDefinitionIndex = 92111;

class GKDONHBHEPK : public ::System::Object
{
public:
	::System::Nullable_1<::EOLCFMGOKGF> LLPLCDKHIND; // 0x10
	::System::Byte _padding0[0x38];
	::System::Nullable_1<::PBLMFECKIMG> CGEHKOCGFMO; // 0x50
	::System::Byte _padding1[0x98];
	::System::Nullable_1<::System::Object*> BOLEICNKMCN; // 0xF0
	::System::Byte _padding2[0x40];
	::PipelineCamera::WorldBasicCameraDataDeltaFlag NPMKLOEAEDG; // 0x138
	::System::UInt32 DKELJIBIGDO; // 0x13C
	::System::Nullable_1<::PipelineCamera::WorldBasicCameraData> CMDHJMPHEII; // 0x140

	::System::Void _ctor(::PipelineCamera::WorldBasicCameraDataDeltaFlag NBNHBKJDAGI)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraDataDeltaFlag))((::PBYTE)hIl2Cpp + GKDONHBHEPK__CTOR_OFFSET))(this, NBNHBKJDAGI);
	}

	::System::Boolean FOGAPFJHFKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDONHBHEPK_FOGAPFJHFKN_OFFSET))(this);
	}

	::BJLMHHMKLIH GAIMMCHHFDE(::ABFKJBPLMPM DPPCPGGELEJ, ::NDLECNFFBEM FNOICCCGHAL, ::LAMJPJGEOHE HGILPGIMLKO, ::System::UInt32 NBJJFEPEJPD, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KNEGPDBIGLM)
	{
		return ((::BJLMHHMKLIH(*)(::PVOID, ::ABFKJBPLMPM, ::NDLECNFFBEM, ::LAMJPJGEOHE, ::System::UInt32, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + GKDONHBHEPK_GAIMMCHHFDE_OFFSET))(this, DPPCPGGELEJ, FNOICCCGHAL, HGILPGIMLKO, NBJJFEPEJPD, HNADDAHLIFJ, KNEGPDBIGLM);
	}

	::System::Void CPEGFCHDKMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDONHBHEPK_CPEGFCHDKMB_OFFSET))(this);
	}

	::System::Void PKFJKLMHBMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDONHBHEPK_PKFJKLMHBMI_OFFSET))(this);
	}

	::System::Boolean OFMDMNLCEFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDONHBHEPK_OFMDMNLCEFN_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData APNOPDLLKKA(::System::Single JAPNMGNAOIF, ::System::Single PKPPNAIELLD, ::PipelineCamera::WorldBasicCameraData& BELGENDNIIA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::System::Single, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + GKDONHBHEPK_APNOPDLLKKA_OFFSET))(this, JAPNMGNAOIF, PKPPNAIELLD, BELGENDNIIA);
	}

	::System::Void OCCMJJBKIOB(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + GKDONHBHEPK_OCCMJJBKIOB_OFFSET))(this, EKMFHPHGGOO);
	}

	::System::Void IIJOKGODIIG(::EOLCFMGOKGF& IKHJDMHCMFO)
	{
		return ((::System::Void(*)(::PVOID, ::EOLCFMGOKGF&))((::PBYTE)hIl2Cpp + GKDONHBHEPK_IIJOKGODIIG_OFFSET))(this, IKHJDMHCMFO);
	}
};
