#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXMASTERBONE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83AE540)
#define MDB_FMDBCTXMASTERBONE_INIT_MASTERBONE_OFFSET UNITYSDK_OFFSET(0x83AE850)
#define MDB_FMDBCTXMASTERBONE_ISVALID_MASTERBONE_OFFSET UNITYSDK_OFFSET(0x83AE520)
#define MDB_FMDBCTXMASTERBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x83AE3D0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxMasterBone_TypeDefinitionIndex = 45968;

	class FMdbCtxMasterBone : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::String* MdbMasterBoneName_Major; // 0x10
		::System::String* MdbMasterBoneName_Child; // 0x18
		::System::Single MdbActiveDegree; // 0x20
		::System::Single MdbBlendSlaveDirRate; // 0x24
		::System::Single MdbStiffness_Pos; // 0x28
		::System::Single MdbStiffness_Rot; // 0x2C
		::System::Collections::Generic::List_1<::System::String*>* MdbSlaveBoneNames; // 0x30
		::System::Int32 MdbMasterBoneIndex_Major; // 0x38
		::System::Int32 MdbMasterBoneIndex_Child; // 0x3C
		::Mdb::MdbVec3 MdbMasterRefPoseBoneDir_BoneSpace; // 0x40
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* MdbSlaveChainIndices; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid_MasterBone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONE_ISVALID_MASTERBONE_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxMasterBone* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxMasterBone*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MasterBone(::System::String* E403F0BD5D359424, ::System::String* B7841E434ED7C986)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONE_INIT_MASTERBONE_OFFSET))(this, E403F0BD5D359424, B7841E434ED7C986);
		}
	};
}
