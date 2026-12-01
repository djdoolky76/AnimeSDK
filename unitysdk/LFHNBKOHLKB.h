#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/Data/LookAtInCore_ByRotation.h"
#include "unitysdk/PipelineCamera/Data/LookAtInCore_ByRotationY.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KIELNJABNLN.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

class CAFHGNJFBKC;
namespace Nap::NapECS { class EcsWorld; }

#define LFHNBKOHLKB_AKDEPFCMIEB_OFFSET UNITYSDK_OFFSET(0x7ED2A0)
#define LFHNBKOHLKB_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x15D81180)
#define LFHNBKOHLKB__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED290)

inline static constexpr unsigned int LFHNBKOHLKB_TypeDefinitionIndex = 89007;

struct alignas(8) LFHNBKOHLKB
{
	::CAFHGNJFBKC* CKCOPNCIBLN; // 0x10
	::CAFHGNJFBKC* BIMHFFJEMLA; // 0x18
	::Nap::NapECS::EcsWorld* OLANEHKLFBJ; // 0x20
	::PipelineCamera::Data::LookAtInCore_ByRotationY GDGMEGFGFOO; // 0x28
	::PipelineCamera::Data::LookAtInCore_ByRotation MGEICDBMBCM; // 0x9C
	::System::Boolean NCKLGDOLKMD; // 0x104

	::System::Void _ctor(::KIELNJABNLN& HBJOMBHDEDL, ::PipelineCamera::FinalCameraData& EKMFHPHGGOO)
	{
		return ((::System::Void(*)(::PVOID, ::KIELNJABNLN&, ::PipelineCamera::FinalCameraData&))((::PBYTE)hIl2Cpp + LFHNBKOHLKB__CTOR_OFFSET))(this, HBJOMBHDEDL, EKMFHPHGGOO);
	}

	::System::Nullable_1<::PipelineCamera::WorldBasicCameraData> AKDEPFCMIEB()
	{
		return ((::System::Nullable_1<::PipelineCamera::WorldBasicCameraData>(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHNBKOHLKB_AKDEPFCMIEB_OFFSET))(this);
	}

	static ::System::Void ILENMDENOMI(::KIELNJABNLN& HBJOMBHDEDL, ::PipelineCamera::FinalCameraData& EKMFHPHGGOO, ::UnityEngine::Vector2& IDOCAMFHIEL)
	{
		return ((::System::Void(*)(::KIELNJABNLN&, ::PipelineCamera::FinalCameraData&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + LFHNBKOHLKB_ILENMDENOMI_OFFSET))(HBJOMBHDEDL, EKMFHPHGGOO, IDOCAMFHIEL);
	}
};
