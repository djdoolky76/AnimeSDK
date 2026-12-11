#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_ADD_ONATTACHMENTPOINTSUPDATED_OFFSET UNITYSDK_OFFSET(0xA0FA2B0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_AUTOSETUP_OFFSET UNITYSDK_OFFSET(0xA0F93E0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_AWAKE_OFFSET UNITYSDK_OFFSET(0xA0FA210)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_CACHEORIGINPOSITIONS_OFFSET UNITYSDK_OFFSET(0xA0F9BE0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_COMPUTESHAKEAXISFROMPLAYERPOS_OFFSET UNITYSDK_OFFSET(0xA0F9120)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_FETCHMATERIALPARAMS_OFFSET UNITYSDK_OFFSET(0xA0F9920)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_GET_ISSHAKING_OFFSET UNITYSDK_OFFSET(0xA0FA320)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_GET_SOURCERENDERER_OFFSET UNITYSDK_OFFSET(0xA0FA330)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_GET_TREEROOT_OFFSET UNITYSDK_OFFSET(0xA0F8400)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA0F8410)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_NOTIFYATTACHMENTPOINTSUPDATED_OFFSET UNITYSDK_OFFSET(0xA0F8E10)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_REMOVE_ONATTACHMENTPOINTSUPDATED_OFFSET UNITYSDK_OFFSET(0xA0FA420)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_RESOLVETRUNKREFERENCES_OFFSET UNITYSDK_OFFSET(0xA0F8ED0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_SET_SOURCERENDERER_OFFSET UNITYSDK_OFFSET(0xA0FA200)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_SET_TREEROOT_OFFSET UNITYSDK_OFFSET(0xA0FA310)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xA0F9E40)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xA0F8B80)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0FA400)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA0FA340)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimShakeSimulator_TypeDefinitionIndex = 23845;

	class VertexAnimShakeSimulator : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_PlayerPosID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimShakeSimulator_TypeDefinitionIndex)->GetStaticField(0x6F74, 1);
		}
		::System::Collections::Generic::List_1<::System::Object*>* attachmentPoints; // 0x20
		::UnityEngine::GameObject* trunkObject; // 0x28
		::UnityEngine::Transform* _treeRoot_k__BackingField; // 0x30
		::UnityEngine::Renderer* _sourceRenderer_k__BackingField; // 0x38
		::System::Single shakeAnimSpeed; // 0x40
		::System::Single shakeAnimStrength; // 0x44
		::System::Single secondaryMotionStrength; // 0x48
		::System::Single secondaryShakeStrength; // 0x4C
		::System::Single _startActionTime; // 0x50
		::System::Single _actionAnimTime; // 0x54
		::System::Boolean _shaking; // 0x58
		::System::Byte _padding0[0x7];
		::System::Action* OnAttachmentPointsUpdated; // 0x60
		::UnityEngine::Vector3 _cachedShakeAxisWS; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR__CCTOR_OFFSET))();
		}

		::UnityEngine::Transform* get_treeRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_GET_TREEROOT_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ResolveTrunkReferences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_RESOLVETRUNKREFERENCES_OFFSET))(this);
		}

		::UnityEngine::Vector3 ComputeShakeAxisFromPlayerPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_COMPUTESHAKEAXISFROMPLAYERPOS_OFFSET))(this);
		}

		::System::Void AutoSetup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_AUTOSETUP_OFFSET))(this);
		}

		::System::Void CacheOriginPositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_CACHEORIGINPOSITIONS_OFFSET))(this);
		}

		::System::Void NotifyAttachmentPointsUpdated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_NOTIFYATTACHMENTPOINTSUPDATED_OFFSET))(this);
		}

		::System::Void FetchMaterialParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_FETCHMATERIALPARAMS_OFFSET))(this);
		}

		::System::Void StartShake(::System::Single E36BE63D3DD0AF57, ::System::Nullable_1<::UnityEngine::Vector3> F87E17C895879FFC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_STARTSHAKE_OFFSET))(this, E36BE63D3DD0AF57, F87E17C895879FFC);
		}

		::System::Void set_sourceRenderer(::UnityEngine::Renderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_SET_SOURCERENDERER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void StopShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_STOPSHAKE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_AWAKE_OFFSET))(this);
		}

		::System::Void add_OnAttachmentPointsUpdated(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_ADD_ONATTACHMENTPOINTSUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_treeRoot(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_SET_TREEROOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsShaking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_GET_ISSHAKING_OFFSET))(this);
		}

		::UnityEngine::Renderer* get_sourceRenderer()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_GET_SOURCERENDERER_OFFSET))(this);
		}

		::System::Void remove_OnAttachmentPointsUpdated(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMSHAKESIMULATOR_REMOVE_ONATTACHMENTPOINTSUPDATED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
