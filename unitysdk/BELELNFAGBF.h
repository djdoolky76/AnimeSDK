#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFHNBKOHLKB.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/KIELNJABNLN.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class TimeBasedAlphaGenerator; }
namespace PipelineCamera::Blender { class DefaultBlender; }
namespace PipelineCamera::SubModule { class LerpToTargetInCore; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class AnimationCurve; }

#define BELELNFAGBF_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x12691A30)
#define BELELNFAGBF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12691B60)
#define BELELNFAGBF_ENBOJPDCPEA_OFFSET UNITYSDK_OFFSET(0x12691CF0)
#define BELELNFAGBF_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x12692640)
#define BELELNFAGBF_JHNMLCGAAOE_OFFSET UNITYSDK_OFFSET(0x12691C10)
#define BELELNFAGBF_MBHODPPCIDN_OFFSET UNITYSDK_OFFSET(0x12691D40)
#define BELELNFAGBF_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x12692900)
#define BELELNFAGBF_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x12693100)
#define BELELNFAGBF_NPCJOHEGECN_OFFSET UNITYSDK_OFFSET(0x126936F0)
#define BELELNFAGBF__CTOR_OFFSET UNITYSDK_OFFSET(0x126917D0)

inline static constexpr unsigned int BELELNFAGBF_TypeDefinitionIndex = 79030;

class BELELNFAGBF : public ::System::Object
{
public:
	::PipelineCamera::SubModule::LerpToTargetInCore* NKIHPEKJLKJ; // 0x10
	::PipelineCamera::TimeBasedAlphaGenerator* LBFCIEEHHNM; // 0x18
	::LFHNBKOHLKB MPJEONIHIOM; // 0x20
	::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* AAFIDFABJLL; // 0x118
	::System::Single PNGNFHBLIDH; // 0x120
	::PipelineCamera::WorldBasicCameraData IFMGLBGOBAC; // 0x124

	::System::Void _ctor(::KIELNJABNLN& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::KIELNJABNLN&))((::PBYTE)hIl2Cpp + BELELNFAGBF__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_DISPOSE_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::KIELNJABNLN HBJOMBHDEDL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::KIELNJABNLN))((::PBYTE)hIl2Cpp + BELELNFAGBF_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::PipelineCamera::Blender::DefaultBlender* JHNMLCGAAOE(::System::Boolean KKIFICLPEMG, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::PipelineCamera::Blender::DefaultBlender*(*)(::System::Boolean, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + BELELNFAGBF_JHNMLCGAAOE_OFFSET))(KKIFICLPEMG, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::PipelineCamera::WorldBasicCameraData ENBOJPDCPEA()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_ENBOJPDCPEA_OFFSET))(this);
	}

	::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::KIELNJABNLN& HBJOMBHDEDL)
	{
		return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::KIELNJABNLN&))((::PBYTE)hIl2Cpp + BELELNFAGBF_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void MHKELNKDHFN(::KIELNJABNLN& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::KIELNJABNLN&))((::PBYTE)hIl2Cpp + BELELNFAGBF_MHKELNKDHFN_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void MDAKDILANJP(::KIELNJABNLN& HBJOMBHDEDL, ::PipelineCamera::CameraCommandSpawnSubModules*& HGBKMNBENFF, ::PipelineCamera::CameraCommandUnSpawnSubModules*& NELFMEABEPK)
	{
		return ((::System::Void(*)(::PVOID, ::KIELNJABNLN&, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + BELELNFAGBF_MDAKDILANJP_OFFSET))(this, HBJOMBHDEDL, HGBKMNBENFF, NELFMEABEPK);
	}

	static ::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* NPCJOHEGECN(::KIELNJABNLN& HDHNBIOMDFA, ::Nap::NapECS::EcsWorld* OMGNDMDFHHG)
	{
		return ((::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>*(*)(::KIELNJABNLN&, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BELELNFAGBF_NPCJOHEGECN_OFFSET))(HDHNBIOMDFA, OMGNDMDFHHG);
	}

	::PipelineCamera::WorldBasicCameraData MBHODPPCIDN(::System::Single JIFKLPMPILA)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BELELNFAGBF_MBHODPPCIDN_OFFSET))(this, JIFKLPMPILA);
	}
};
