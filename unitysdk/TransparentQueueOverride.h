#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TransparentQueueOverride_QueuePreset.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define TRANSPARENTQUEUEOVERRIDE_APPLY_OFFSET UNITYSDK_OFFSET(0x1DC1E4A0)
#define TRANSPARENTQUEUEOVERRIDE_DETECTABNORMALQUEUES_OFFSET UNITYSDK_OFFSET(0x1DC1FA90)
#define TRANSPARENTQUEUEOVERRIDE_GETHIERARCHYPATH_OFFSET UNITYSDK_OFFSET(0x1DC1F5D0)
#define TRANSPARENTQUEUEOVERRIDE_GET_ISCUSTOMPRESET_OFFSET UNITYSDK_OFFSET(0x1DC1E440)
#define TRANSPARENTQUEUEOVERRIDE_ISABNORMALOFFSET_OFFSET UNITYSDK_OFFSET(0x1DC20540)
#define TRANSPARENTQUEUEOVERRIDE_ISBACKGROUNDQUEUE_OFFSET UNITYSDK_OFFSET(0x1DC1FA40)
#define TRANSPARENTQUEUEOVERRIDE_ISTRANSPARENTQUEUE_OFFSET UNITYSDK_OFFSET(0x1DC1F500)
#define TRANSPARENTQUEUEOVERRIDE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DC1E450)
#define TRANSPARENTQUEUEOVERRIDE_TRYRESOLVETARGETQUEUE_1_OFFSET UNITYSDK_OFFSET(0x1DC1F900)
#define TRANSPARENTQUEUEOVERRIDE_TRYRESOLVETARGETQUEUE_OFFSET UNITYSDK_OFFSET(0x1DC1F550)
#define TRANSPARENTQUEUEOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DC205D0)

inline static constexpr unsigned int TransparentQueueOverride_TypeDefinitionIndex = 27508;

class TransparentQueueOverride : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Int32 SourceTransparentQueue = 0xBB8; // 0x0
	// static const ::System::Int32 TargetQueue2850 = 0xB22; // 0x0
	// static const ::System::Int32 MaxSourceOffset = 0x32; // 0x0
	// static const ::System::Int32 TargetQueue4998 = 0x1386; // 0x0
	// static const ::System::Int32 TransparentRangeMin = 0x9C5; // 0x0
	// static const ::System::Int32 TransparentRangeMax = 0x1388; // 0x0
	::TransparentQueueOverride_QueuePreset preset; // 0x18
	::System::Int32 customTargetQueue; // 0x1C
	::System::Boolean verboseLog; // 0x20
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* cachedRenderers; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsCustomPreset()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_GET_ISCUSTOMPRESET_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_ONENABLE_OFFSET))(this);
	}

	::System::Void Apply()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_APPLY_OFFSET))(this);
	}

	::System::Boolean TryResolveTargetQueue(::UnityEngine::Material* material, ::System::Int32& targetQueue)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32&))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_TRYRESOLVETARGETQUEUE_OFFSET))(this, material, targetQueue);
	}

	static ::System::Boolean TryResolveTargetQueue_1(::System::Int32 sourceQueue, ::TransparentQueueOverride_QueuePreset queuePreset, ::System::Int32 customQueue, ::System::Int32& targetQueue)
	{
		return ((::System::Boolean(*)(::System::Int32, ::TransparentQueueOverride_QueuePreset, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_TRYRESOLVETARGETQUEUE_1_OFFSET))(sourceQueue, queuePreset, customQueue, targetQueue);
	}

	::System::Void DetectAbnormalQueues()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_DETECTABNORMALQUEUES_OFFSET))(this);
	}

	static ::System::Boolean IsTransparentQueue(::System::Int32 queue)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_ISTRANSPARENTQUEUE_OFFSET))(queue);
	}

	static ::System::Boolean IsBackgroundQueue(::System::Int32 queue)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_ISBACKGROUNDQUEUE_OFFSET))(queue);
	}

	static ::System::Boolean IsAbnormalOffset(::System::Int32 queue)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_ISABNORMALOFFSET_OFFSET))(queue);
	}

	static ::System::String* GetHierarchyPath(::UnityEngine::Transform* transform)
	{
		return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + TRANSPARENTQUEUEOVERRIDE_GETHIERARCHYPATH_OFFSET))(transform);
	}
};
