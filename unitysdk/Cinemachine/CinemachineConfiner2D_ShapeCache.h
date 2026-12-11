#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Cinemachine { class ConfinerOven; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider2D; }

#define CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_CALCULATEDELTATRANSFORMATIONMATRIX_OFFSET UNITYSDK_OFFSET(0xD842DE0)
#define CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_INVALIDATE_OFFSET UNITYSDK_OFFSET(0xD840090)
#define CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_ISVALID_OFFSET UNITYSDK_OFFSET(0xD842630)
#define CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_VALIDATECACHE_OFFSET UNITYSDK_OFFSET(0xD840BA0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineConfiner2D_ShapeCache_TypeDefinitionIndex = 56964;

	struct alignas(8) CinemachineConfiner2D_ShapeCache
	{
		::Cinemachine::ConfinerOven* m_confinerOven; // 0x10
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Vector2>*>* m_OriginalPath; // 0x18
		::UnityEngine::Matrix4x4 m_DeltaWorldToBaked; // 0x20
		::UnityEngine::Matrix4x4 m_DeltaBakedToWorld; // 0x60
		::System::Single m_aspectRatio; // 0xA0
		::System::Single m_maxWindowSize; // 0xA4
		::System::Single m_maxComputationTimePerFrameInSeconds; // 0xA8
		::UnityEngine::Matrix4x4 m_bakedToWorld; // 0xAC
		::System::Byte _padding0[0x4];
		::UnityEngine::Collider2D* m_boundingShape2D; // 0xF0

		::System::Void Invalidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_INVALIDATE_OFFSET))(this);
		}

		::System::Boolean ValidateCache(::UnityEngine::Collider2D* BC8582F9116DB626, ::System::Single E4776AC200F25D94, ::System::Single EE7490A9EA3E2EF9, ::System::Boolean& A6B7166074144C08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider2D*, ::System::Single, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_VALIDATECACHE_OFFSET))(this, BC8582F9116DB626, E4776AC200F25D94, EE7490A9EA3E2EF9, A6B7166074144C08);
		}

		::System::Boolean IsValid(::UnityEngine::Collider2D*& BC8582F9116DB626, ::System::Single& EE7490A9EA3E2EF9, ::System::Single& B5951A6942CE894D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider2D*&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_ISVALID_OFFSET))(this, BC8582F9116DB626, EE7490A9EA3E2EF9, B5951A6942CE894D);
		}

		::System::Void CalculateDeltaTransformationMatrix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECONFINER2D_SHAPECACHE_CALCULATEDELTATRANSFORMATIONMATRIX_OFFSET))(this);
		}
	};
}
