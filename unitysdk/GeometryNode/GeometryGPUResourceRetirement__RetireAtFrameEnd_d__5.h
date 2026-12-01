#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GeometryNode { class GeometryGPUResourceRetirement; }

#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E868B30)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E868BD0)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E868C30)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E868BE0)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E868B20)
#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5__CTOR_OFFSET UNITYSDK_OFFSET(0x1E868380)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUResourceRetirement__RetireAtFrameEnd_d__5_TypeDefinitionIndex = 100056;

	template <typename T1, typename T2, typename T3, typename T4, typename T5>
	class GeometryGPUResourceRetirement__RetireAtFrameEnd_d__5 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::GeometryNode::GeometryGPUResourceRetirement* __4__this; // 0x18
		::System::Int32 __1__state; // 0x20

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT__RETIREATFRAMEEND_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
