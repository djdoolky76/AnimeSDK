#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbDefines_MDB_RBType.h"

#define MDB_FMDBBASESCENECOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x840AB70)
#define MDB_FMDBBASESCENECOLLIDER_INIT_MDBSCENECOLLIDER_OFFSET UNITYSDK_OFFSET(0x840ABA0)
#define MDB_FMDBBASESCENECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x840AB50)

namespace Mdb
{
	inline static constexpr unsigned int FMdbBaseSceneCollider_TypeDefinitionIndex = 46278;

	class FMdbBaseSceneCollider : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbColliderId; // 0x10
		::Mdb::MdbDefines_MDB_RBType MdbRBType; // 0x14
		::System::UInt64 MdbLayerMask; // 0x18
		::System::Boolean MdbColliderEnabled; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBBASESCENECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbBaseSceneCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbBaseSceneCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBBASESCENECOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbSceneCollider(::System::Int32 A6E14C629A9385E7, ::Mdb::MdbDefines_MDB_RBType E57331B6FDA6FAB0, ::System::UInt64 EAA8C8AAEF3E13D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Mdb::MdbDefines_MDB_RBType, ::System::UInt64))((::PBYTE)hIl2Cpp + MDB_FMDBBASESCENECOLLIDER_INIT_MDBSCENECOLLIDER_OFFSET))(this, A6E14C629A9385E7, E57331B6FDA6FAB0, EAA8C8AAEF3E13D0);
		}
	};
}
