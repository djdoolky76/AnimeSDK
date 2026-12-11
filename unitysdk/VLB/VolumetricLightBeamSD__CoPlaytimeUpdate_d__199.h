#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace VLB { class VolumetricLightBeamSD; }

#define VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15369540)
#define VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x153695C0)
#define VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15369600)
#define VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x153695D0)
#define VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15369530)
#define VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199__CTOR_OFFSET UNITYSDK_OFFSET(0x15366E10)

namespace VLB
{
	inline static constexpr unsigned int VolumetricLightBeamSD__CoPlaytimeUpdate_d__199_TypeDefinitionIndex = 59094;

	class VolumetricLightBeamSD__CoPlaytimeUpdate_d__199 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::VLB::VolumetricLightBeamSD* __4__this; // 0x18
		::System::Int32 __1__state; // 0x20

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__COPLAYTIMEUPDATE_D__199_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
