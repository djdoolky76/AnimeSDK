#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlaneManager; }

#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x9BAED10)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ABSTRACTPLANEDATA__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x9BAEE90)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ABSTRACTPLANEDATA__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9BAEE40)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x9BAEF10)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9BAEE80)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x9BAEE50)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9BAECF0)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140__CTOR_OFFSET UNITYSDK_OFFSET(0x9BAECD0)
#define MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x9BAEE30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneManager__GetAllFixedPlane_d__140_TypeDefinitionIndex = 22363;

	class PlaneManager__GetAllFixedPlane_d__140 : public ::System::Object
	{
	public:
		::System::Object* __7__wrap1; // 0x10
		::System::Byte _padding0[0x28];
		::miHoYo::HYG::PlaneManager* __4__this; // 0x40
		::miHoYo::HYG::AbstractPlaneData* __2__current; // 0x48
		::System::Int32 __l__initialThreadId; // 0x50
		::System::Int32 __1__state; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140___M__FINALLY1_OFFSET))(this);
		}

		::miHoYo::HYG::AbstractPlaneData* System_Collections_Generic_IEnumerator_miHoYo_HYG_AbstractPlaneData__get_Current()
		{
			return ((::miHoYo::HYG::AbstractPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_ABSTRACTPLANEDATA__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::AbstractPlaneData*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_AbstractPlaneData__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::AbstractPlaneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ABSTRACTPLANEDATA__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER__GETALLFIXEDPLANE_D__140_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
