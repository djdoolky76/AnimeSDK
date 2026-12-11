#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class MeshCollider; }

#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_GETORADDBOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0xA42B550)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_GETORADDMESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0xA42AB30)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_RELEASEBOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0xA42B470)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_RELEASEMESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0xA42AFB0)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA42AF60)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CombinedColliderTool_TypeDefinitionIndex = 24879;

	class CombinedColliderTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::Queue_1<::UnityEngine::BoxCollider*>* pooledBoxColliders; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL__CTOR_OFFSET))(this);
		}

		::UnityEngine::MeshCollider* GetOrAddMeshCollider()
		{
			return ((::UnityEngine::MeshCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_GETORADDMESHCOLLIDER_OFFSET))(this);
		}

		::System::Void ReleaseMeshCollider(::UnityEngine::MeshCollider* A026375FC01A6EAB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshCollider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_RELEASEMESHCOLLIDER_OFFSET))(this, A026375FC01A6EAB);
		}

		::System::Void ReleaseBoxCollider(::UnityEngine::BoxCollider* A95E35FB5450E9AA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::BoxCollider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_RELEASEBOXCOLLIDER_OFFSET))(this, A95E35FB5450E9AA);
		}

		::UnityEngine::BoxCollider* GetOrAddBoxCollider()
		{
			return ((::UnityEngine::BoxCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_GETORADDBOXCOLLIDER_OFFSET))(this);
		}
	};
}
