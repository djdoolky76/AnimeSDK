#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPECONFIG_REFINEMENTFACTORSELECTIONS_OFFSET UNITYSDK_OFFSET(0xB2DC960)
#define MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB2DCD70)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ProceduralBeachSlopeConfig_TypeDefinitionIndex = 7031;

	class ProceduralBeachSlopeConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Material* sharedMaterial; // 0x18
		::System::Int32 refinementFactor; // 0x20
		::System::Int32 blurRaiuds; // 0x24
		::System::Single spreadDistance; // 0x28
		::System::Boolean enableConcaveCompensationSpreadDistance; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single concaveCompensationSpreadDistance; // 0x30
		::System::Boolean enableRandomSpreadOffset; // 0x34
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 randomSpreadOffsetRange; // 0x38
		::System::Single randomNoiseFrequency; // 0x40
		::System::Single spreadCurve1Height; // 0x44
		::System::Single spreadCurve0Height; // 0x48
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* spreadHeightCurve; // 0x50
		::System::Boolean enableClampToBeachVertexHeight; // 0x58
		::System::Byte _padding3[0x7];
		::UnityEngine::AnimationCurve* clampToBeachVertexHeightCurve; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPECONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* RefinementFactorSelections()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_PROCEDURALBEACHSLOPECONFIG_REFINEMENTFACTORSELECTIONS_OFFSET))(this);
		}
	};
}
