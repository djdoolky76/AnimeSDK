#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CapsulePoleType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ColliderSideType.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace System { class String; }

#define MDB_FMDBCTXCAPSULECOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84FD130)
#define MDB_FMDBCTXCAPSULECOLLIDER_IS_CAPSULECOLLIDER_CCDPOLE_A_OFFSET UNITYSDK_OFFSET(0x84FD0A0)
#define MDB_FMDBCTXCAPSULECOLLIDER_IS_CAPSULECOLLIDER_CCDPOLE_B_OFFSET UNITYSDK_OFFSET(0x84FD120)
#define MDB_FMDBCTXCAPSULECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x84FD0B0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxCapsuleCollider_TypeDefinitionIndex = 46882;

	class FMdbCtxCapsuleCollider : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Boolean MdbColliderEnabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* MdbBoneName; // 0x18
		::Mdb::MdbVec3 MdbPole_A_BoneSpace; // 0x20
		::System::Single MdbRadius_A; // 0x2C
		::Mdb::MdbVec3 MdbPole_B_BoneSpace; // 0x30
		::System::Single MdbRadius_B; // 0x3C
		::Mdb::MdbDefines_MDB_ColliderSideType MdbColSide; // 0x40
		::System::Boolean MdbAutoCCD; // 0x44
		::System::Boolean MdbSoftCol; // 0x45
		::System::Byte _padding1[0x2];
		::System::Int32 MdbBoneIndex; // 0x48
		::Mdb::MdbDefines_MDB_CapsulePoleType MdbCcdPoleType; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCAPSULECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Boolean Is_CapsuleCollider_CcdPole_A()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCAPSULECOLLIDER_IS_CAPSULECOLLIDER_CCDPOLE_A_OFFSET))(this);
		}

		::System::Boolean Is_CapsuleCollider_CcdPole_B()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCAPSULECOLLIDER_IS_CAPSULECOLLIDER_CCDPOLE_B_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxCapsuleCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxCapsuleCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCAPSULECOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
