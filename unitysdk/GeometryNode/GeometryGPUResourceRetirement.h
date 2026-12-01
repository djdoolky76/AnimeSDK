#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }

#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E868A30)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_POLL_OFFSET UNITYSDK_OFFSET(0x1E8683A0)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_QUEUEFENCES_OFFSET UNITYSDK_OFFSET(0x1E868630)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_RELEASEALL_OFFSET UNITYSDK_OFFSET(0x1E8687A0)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_RETIREATFRAMEEND_OFFSET UNITYSDK_OFFSET(0x1E868330)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_RETIRE_OFFSET UNITYSDK_OFFSET(0x1E864CB0)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E868390)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1E868A40)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUResourceRetirement_TypeDefinitionIndex = 100054;

	class GeometryGPUResourceRetirement : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::GeometryNode::GeometryGPUResourceRetirement** StaticGet_s_instance()
		{
			return (::GeometryNode::GeometryGPUResourceRetirement**)Il2CppClass::FromTypeDefinitionIndex(GeometryGPUResourceRetirement_TypeDefinitionIndex)->GetStaticField(0x566E0);
		}
		::System::Collections::Generic::List_1<::System::Object*>* _pending; // 0x18
		::System::Boolean _running; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__CTOR_OFFSET))(this);
		}

		static ::System::Void Retire(::Il2CppArray<::UnityEngine::ComputeBuffer*>* buffers)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::ComputeBuffer*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_RETIRE_OFFSET))(buffers);
		}

		::System::Collections::IEnumerator* RetireAtFrameEnd()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_RETIREATFRAMEEND_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_UPDATE_OFFSET))(this);
		}

		::System::Void QueueFences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_QUEUEFENCES_OFFSET))(this);
		}

		::System::Void Poll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_POLL_OFFSET))(this);
		}

		::System::Void ReleaseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_RELEASEALL_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_ONDESTROY_OFFSET))(this);
		}
	};
}
