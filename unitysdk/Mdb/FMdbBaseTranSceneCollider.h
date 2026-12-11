#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseSceneCollider.h"
#include "unitysdk/Mdb/MdbTransform.h"
#include "unitysdk/Mdb/MdbVec3.h"

#define MDB_FMDBBASETRANSCENECOLLIDER_CALC_TRANCOLLIDER_INVTRAN_OFFSET UNITYSDK_OFFSET(0x83B40F0)
#define MDB_FMDBBASETRANSCENECOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83B3E20)
#define MDB_FMDBBASETRANSCENECOLLIDER_TRAN_POS_LOCALSPACE_OFFSET UNITYSDK_OFFSET(0x83B4240)
#define MDB_FMDBBASETRANSCENECOLLIDER_TRAN_POS_WORLDSPACE_OFFSET UNITYSDK_OFFSET(0x83B3F30)
#define MDB_FMDBBASETRANSCENECOLLIDER_TRAN_VEC_LOCALSPACE_OFFSET UNITYSDK_OFFSET(0x83B3EB0)
#define MDB_FMDBBASETRANSCENECOLLIDER_TRAN_VEC_WORLDSPACE_OFFSET UNITYSDK_OFFSET(0x83B4070)
#define MDB_FMDBBASETRANSCENECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x83B3FF0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbBaseTranSceneCollider_TypeDefinitionIndex = 45990;

	class FMdbBaseTranSceneCollider : public ::Mdb::FMdbBaseSceneCollider
	{
	public:
		::Mdb::MdbTransform MdbTran_WorldSpace; // 0x28
		::Mdb::MdbTransform MdbInvTran; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBBASETRANSCENECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbBaseTranSceneCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbBaseTranSceneCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBBASETRANSCENECOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::Mdb::MdbVec3 Tran_Vec_LocalSpace(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_FMDBBASETRANSCENECOLLIDER_TRAN_VEC_LOCALSPACE_OFFSET))(this, BE12A4B0002AAA39);
		}

		::Mdb::MdbVec3 Tran_Pos_WorldSpace(::Mdb::MdbVec3 A39E56C47E55892A)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_FMDBBASETRANSCENECOLLIDER_TRAN_POS_WORLDSPACE_OFFSET))(this, A39E56C47E55892A);
		}

		::Mdb::MdbVec3 Tran_Vec_WorldSpace(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_FMDBBASETRANSCENECOLLIDER_TRAN_VEC_WORLDSPACE_OFFSET))(this, BE12A4B0002AAA39);
		}

		::System::Void Calc_TranCollider_InvTran()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBBASETRANSCENECOLLIDER_CALC_TRANCOLLIDER_INVTRAN_OFFSET))(this);
		}

		::Mdb::MdbVec3 Tran_Pos_LocalSpace(::Mdb::MdbVec3 A39E56C47E55892A)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_FMDBBASETRANSCENECOLLIDER_TRAN_POS_LOCALSPACE_OFFSET))(this, A39E56C47E55892A);
		}
	};
}
