#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDeltaData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"

namespace PipelineCamera { class TimeBasedAlphaGenerator; }
namespace System { template <typename T> class Func_1; }

#define PBLMFECKIMG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7C99E0)
#define PBLMFECKIMG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1505BD30)
#define PBLMFECKIMG_MPBHLEFBADJ_OFFSET UNITYSDK_OFFSET(0x7C9A40)
#define PBLMFECKIMG_PDMIIOMEDPC_OFFSET UNITYSDK_OFFSET(0x7C9A10)
#define PBLMFECKIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x7C9970)

inline static constexpr unsigned int PBLMFECKIMG_TypeDefinitionIndex = 97025;

struct alignas(8) PBLMFECKIMG
{
	::PipelineCamera::WorldBasicCameraDeltaData NEINCALPMON; // 0x10
	::PipelineCamera::TimeBasedAlphaGenerator* LBFCIEEHHNM; // 0x50
	::System::Boolean LJPCDEAJDLA; // 0x58
	::System::Byte _padding0[0x7];
	::System::Func_1<::System::Single>* OLGNKFCCOFA; // 0x60
	::System::Single CANECMLEFMG; // 0x68
	::System::Byte _padding1[0x4];
	::EOLCFMGOKGF EDJECBOCAAA; // 0x70

	::System::Void _ctor(::PipelineCamera::WorldBasicCameraDeltaData& LLLLAHAGNFD, ::EOLCFMGOKGF& BKEJKCDFKHE, ::PipelineCamera::TimeBasedAlphaGenerator* KJKBEKGGIJG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraDeltaData&, ::EOLCFMGOKGF&, ::PipelineCamera::TimeBasedAlphaGenerator*))((::PBYTE)hIl2Cpp + PBLMFECKIMG__CTOR_OFFSET))(this, LLLLAHAGNFD, BKEJKCDFKHE, KJKBEKGGIJG);
	}

	/*
	::System::Nullable_1<::PBLMFECKIMG> APNOPDLLKKA(::System::Single JIFKLPMPILA, ::PipelineCamera::WorldBasicCameraData& DNDEDPBHDOD, ::PipelineCamera::WorldBasicCameraData& KFDENPFLIEI)
	{
		return ((::System::Nullable_1<::PBLMFECKIMG>(*)(::PVOID, ::System::Single, ::PipelineCamera::WorldBasicCameraData&, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + PBLMFECKIMG_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, DNDEDPBHDOD, KFDENPFLIEI);
	}
	*/

	/*
	static ::System::Nullable_1<::PBLMFECKIMG> FCMCFAJKCED(::System::Single MPALACHKNEL, ::EOLCFMGOKGF& BKEJKCDFKHE, ::System::Nullable_1<::PipelineCamera::WorldBasicCameraData>& IOJMDNDIJKG, ::PipelineCamera::WorldBasicCameraData& BELGENDNIIA)
	{
		return ((::System::Nullable_1<::PBLMFECKIMG>(*)(::System::Single, ::EOLCFMGOKGF&, ::System::Nullable_1<::PipelineCamera::WorldBasicCameraData>&, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + PBLMFECKIMG_FCMCFAJKCED_OFFSET))(MPALACHKNEL, BKEJKCDFKHE, IOJMDNDIJKG, BELGENDNIIA);
	}
	*/

	::EOLCFMGOKGF PDMIIOMEDPC()
	{
		return ((::EOLCFMGOKGF(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLMFECKIMG_PDMIIOMEDPC_OFFSET))(this);
	}

	::System::Single MPBHLEFBADJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLMFECKIMG_MPBHLEFBADJ_OFFSET))(this);
	}
};
