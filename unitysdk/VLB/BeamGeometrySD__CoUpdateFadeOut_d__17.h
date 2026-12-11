#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace VLB { class BeamGeometrySD; }

#define VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15354200)
#define VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x153542A0)
#define VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x153542E0)
#define VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x153542B0)
#define VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153541F0)
#define VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17__CTOR_OFFSET UNITYSDK_OFFSET(0x1534F600)

namespace VLB
{
	inline static constexpr unsigned int BeamGeometrySD__CoUpdateFadeOut_d__17_TypeDefinitionIndex = 59010;

	class BeamGeometrySD__CoUpdateFadeOut_d__17 : public ::System::Object
	{
	public:
		::VLB::BeamGeometrySD* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD__COUPDATEFADEOUT_D__17_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
