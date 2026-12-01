#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoDynamicObjectVoxel; }
namespace MoleMole { class MonoTerrainZoneVoxel; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17263850)
#define MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17263A70)
#define MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17263AD0)
#define MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17263A80)
#define MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17263840)
#define MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17263830)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDynamicObjectVoxel_NIFNEMOGKBE_TypeDefinitionIndex = 46044;

	class MonoDynamicObjectVoxel_NIFNEMOGKBE : public ::System::Object
	{
	public:
		::System::Action_1<::MoleMole::MonoTerrainZoneVoxel*>* FBOBPCBMJCP; // 0x10
		::MoleMole::MonoDynamicObjectVoxel* FNBOEMNMCMG; // 0x18
		::System::Object* JDGPOCBBICN; // 0x20
		::System::Int32 MKKFGKAKCJO; // 0x28

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODYNAMICOBJECTVOXEL_NIFNEMOGKBE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
