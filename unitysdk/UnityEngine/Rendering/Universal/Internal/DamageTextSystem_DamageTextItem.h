#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM_GET_TEXTLENGTH_OFFSET UNITYSDK_OFFSET(0x1DF6F170)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM_RESET_OFFSET UNITYSDK_OFFSET(0x1DF6F1E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM_SET_TEXTLENGTH_OFFSET UNITYSDK_OFFSET(0x1DF6F1D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF6F290)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DamageTextSystem_DamageTextItem_TypeDefinitionIndex = 26975;

	class DamageTextSystem_DamageTextItem : public ::System::Object
	{
	public:
		::System::Action_2<::System::UInt32, ::System::Single>* onEnd; // 0x10
		::System::String* text; // 0x18
		::UnityEngine::Transform* refTransform; // 0x20
		::System::Single fadeoutTime; // 0x28
		::System::Single charWidthOffset; // 0x2C
		::System::Single _textLength; // 0x30
		::UnityEngine::Vector4 color; // 0x34
		::System::Single combineTextRootScale; // 0x44
		::System::Single faceIndex; // 0x48
		::System::Single startTime; // 0x4C
		::System::Single fadeinTime; // 0x50
		::System::Single randomChangeTime; // 0x54
		::System::Int32 bitCount; // 0x58
		::System::UInt32 animType; // 0x5C
		::UnityEngine::Matrix4x4 posXOffsets; // 0x60
		::UnityEngine::Matrix4x4 uvOffsets; // 0xA0
		::System::UInt32 isCombineDamageText; // 0xE0
		::System::Single combineTextAddScale; // 0xE4
		::System::UInt32 entityId; // 0xE8
		::System::UInt32 damageTextShowType; // 0xEC
		::UnityEngine::Vector3 curWorldPos; // 0xF0
		::System::Int32 blockIndex; // 0xFC
		::System::Single showTime; // 0x100
		::System::Int32 blockOffset; // 0x104
		::UnityEngine::Matrix4x4 trs; // 0x108
		::System::UInt32 damageTextFaceType; // 0x148
		::System::Single flash; // 0x14C
		::System::Boolean isCombineDamageTextDestroyed; // 0x150
		::System::Boolean isRandomChange; // 0x151
		::System::Boolean isInPool; // 0x152
		::System::Boolean isOnTop; // 0x153
		::UnityEngine::Vector3 refTransformInitPos; // 0x154
		::UnityEngine::Vector3 posWorldOffset; // 0x160
		::System::Single combineTextFadeOutStartTime; // 0x16C
		::System::Single endTime; // 0x170
		::System::Int32 refTransformFollowType; // 0x174
		::System::Single scale; // 0x178
		::UnityEngine::Vector2 posScreenOffset; // 0x17C
		::System::Single fadeinInterval; // 0x184
		::System::Single fadeoutInterval; // 0x188

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM__CTOR_OFFSET))(this);
		}

		::System::Single get_textLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM_GET_TEXTLENGTH_OFFSET))(this);
		}

		::System::Void set_textLength(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM_SET_TEXTLENGTH_OFFSET))(this, value);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DAMAGETEXTSYSTEM_DAMAGETEXTITEM_RESET_OFFSET))(this);
		}
	};
}
