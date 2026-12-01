#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole::Cameras { class CameraMiscSetting; }
namespace PipelineCamera { class TimeBasedAlphaGenerator; }
namespace System { template <typename T> class Func_1; }

#define GCMKIAMCLLN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x88A580)
#define GCMKIAMCLLN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1BFF0050)
#define GCMKIAMCLLN__CTOR_OFFSET UNITYSDK_OFFSET(0x88A570)

inline static constexpr unsigned int GCMKIAMCLLN_TypeDefinitionIndex = 90671;

struct alignas(8) GCMKIAMCLLN
{
	::MoleMole::Cameras::CameraMiscSetting* DMJNHAHHIBA; // 0x10
	::PipelineCamera::TimeBasedAlphaGenerator* LBFCIEEHHNM; // 0x18
	::System::Single CANECMLEFMG; // 0x20
	::System::Byte _padding0[0x4];
	::System::Func_1<::System::Single>* OLGNKFCCOFA; // 0x28
	::System::Boolean LJPCDEAJDLA; // 0x30

	::System::Void _ctor(::MoleMole::Cameras::CameraMiscSetting* GCEIEJJHKGD, ::System::Func_1<::System::Single>* GKLKFKFMECH, ::PipelineCamera::TimeBasedAlphaGenerator* KJKBEKGGIJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraMiscSetting*, ::System::Func_1<::System::Single>*, ::PipelineCamera::TimeBasedAlphaGenerator*))((::PBYTE)hIl2Cpp + GCMKIAMCLLN__CTOR_OFFSET))(this, GCEIEJJHKGD, GKLKFKFMECH, KJKBEKGGIJG);
	}

	/*
	static ::System::Nullable_1<::GCMKIAMCLLN> FCMCFAJKCED(::MoleMole::Cameras::CameraMiscSetting* LCDOPABNPMH, ::EOLCFMGOKGF& BKEJKCDFKHE)
	{
		return ((::System::Nullable_1<::GCMKIAMCLLN>(*)(::MoleMole::Cameras::CameraMiscSetting*, ::EOLCFMGOKGF&))((::PBYTE)hIl2Cpp + GCMKIAMCLLN_FCMCFAJKCED_OFFSET))(LCDOPABNPMH, BKEJKCDFKHE);
	}
	*/

	/*
	::System::Nullable_1<::GCMKIAMCLLN> APNOPDLLKKA(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraMiscSetting*& DNDEDPBHDOD, ::MoleMole::Cameras::CameraMiscSetting*& KFDENPFLIEI)
	{
		return ((::System::Nullable_1<::GCMKIAMCLLN>(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraMiscSetting*&, ::MoleMole::Cameras::CameraMiscSetting*&))((::PBYTE)hIl2Cpp + GCMKIAMCLLN_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, DNDEDPBHDOD, KFDENPFLIEI);
	}
	*/
};
