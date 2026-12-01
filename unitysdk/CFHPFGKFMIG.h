#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/MoleMole/CameraOrbit.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole::Cameras { class CameraTrackSetting; }
namespace PipelineCamera { class TimeBasedAlphaGenerator; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define CFHPFGKFMIG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7A2EE0)
#define CFHPFGKFMIG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14254270)
#define CFHPFGKFMIG_PLJLMFIJIBC_OFFSET UNITYSDK_OFFSET(0x142543E0)
#define CFHPFGKFMIG__CTOR_OFFSET UNITYSDK_OFFSET(0x7A2E20)

inline static constexpr unsigned int CFHPFGKFMIG_TypeDefinitionIndex = 66162;

struct alignas(8) CFHPFGKFMIG
{
	::MoleMole::Cameras::CameraTrackSetting* DMJNHAHHIBA; // 0x10
	::PipelineCamera::TimeBasedAlphaGenerator* LBFCIEEHHNM; // 0x18
	::System::Single CANECMLEFMG; // 0x20
	::System::Byte _padding0[0x4];
	::System::Func_1<::System::Single>* OLGNKFCCOFA; // 0x28
	::System::Boolean LJPCDEAJDLA; // 0x30

	::System::Void _ctor(::MoleMole::Cameras::CameraTrackSetting* GCEIEJJHKGD, ::System::Func_1<::System::Single>* GKLKFKFMECH, ::PipelineCamera::TimeBasedAlphaGenerator* KJKBEKGGIJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackSetting*, ::System::Func_1<::System::Single>*, ::PipelineCamera::TimeBasedAlphaGenerator*))((::PBYTE)hIl2Cpp + CFHPFGKFMIG__CTOR_OFFSET))(this, GCEIEJJHKGD, GKLKFKFMECH, KJKBEKGGIJG);
	}

	/*
	static ::System::Nullable_1<::CFHPFGKFMIG> FCMCFAJKCED(::MoleMole::Cameras::CameraTrackSetting* LCDOPABNPMH, ::EOLCFMGOKGF& BKEJKCDFKHE)
	{
		return ((::System::Nullable_1<::CFHPFGKFMIG>(*)(::MoleMole::Cameras::CameraTrackSetting*, ::EOLCFMGOKGF&))((::PBYTE)hIl2Cpp + CFHPFGKFMIG_FCMCFAJKCED_OFFSET))(LCDOPABNPMH, BKEJKCDFKHE);
	}
	*/

	static ::System::String* PLJLMFIJIBC(::MoleMole::CameraOrbit& EDIJIBNAMJM)
	{
		return ((::System::String*(*)(::MoleMole::CameraOrbit&))((::PBYTE)hIl2Cpp + CFHPFGKFMIG_PLJLMFIJIBC_OFFSET))(EDIJIBNAMJM);
	}

	/*
	::System::Nullable_1<::CFHPFGKFMIG> APNOPDLLKKA(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraTrackSetting*& DNDEDPBHDOD, ::MoleMole::Cameras::CameraTrackSetting*& KFDENPFLIEI)
	{
		return ((::System::Nullable_1<::CFHPFGKFMIG>(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraTrackSetting*&, ::MoleMole::Cameras::CameraTrackSetting*&))((::PBYTE)hIl2Cpp + CFHPFGKFMIG_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, DNDEDPBHDOD, KFDENPFLIEI);
	}
	*/
};
