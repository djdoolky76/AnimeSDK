#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG { class EntityPlaneData; }
namespace miHoYo::HYG { class PlaneManager; }

#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x9BAE9E0)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITYPLANEDATA__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x9BAEBD0)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ENTITYPLANEDATA__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9BAEB80)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x9BAEC50)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9BAEBC0)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x9BAEB90)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9BAE9C0)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141__CTOR_OFFSET UNITYSDK_OFFSET(0x9BAE9A0)
#define MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x9BAEB70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneManager__GetAllEntityPlane_d__141_TypeDefinitionIndex = 22362;

	class PlaneManager__GetAllEntityPlane_d__141 : public ::System::Object
	{
	public:
		::miHoYo::HYG::EntityPlaneData* __2__current; // 0x10
		::miHoYo::HYG::PlaneManager* __4__this; // 0x18
		::System::Object* __7__wrap1; // 0x20
		::System::Byte _padding0[0x28];
		::System::Int32 __l__initialThreadId; // 0x50
		::System::Int32 __1__state; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141___M__FINALLY1_OFFSET))(this);
		}

		::miHoYo::HYG::EntityPlaneData* System_Collections_Generic_IEnumerator_miHoYo_HYG_EntityPlaneData__get_Current()
		{
			return ((::miHoYo::HYG::EntityPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ENTITYPLANEDATA__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::EntityPlaneData*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_EntityPlaneData__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::EntityPlaneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITYPLANEDATA__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLENTITYPLANE_D__141_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
