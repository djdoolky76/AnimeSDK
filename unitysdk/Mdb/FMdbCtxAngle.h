#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXANGLE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84ACEC0)
#define MDB_FMDBCTXANGLE_INIT_MDBCTXANGLE_OFFSET UNITYSDK_OFFSET(0x84ACE80)
#define MDB_FMDBCTXANGLE_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x84ACF10)
#define MDB_FMDBCTXANGLE_IS_REGULARCONE_OFFSET UNITYSDK_OFFSET(0x84ACE90)
#define MDB_FMDBCTXANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x84ACF90)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAngle_TypeDefinitionIndex = 46653;

	class FMdbCtxAngle : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle_Base; // 0x10
		::System::Int32 MdbParticle; // 0x14
		::System::Single MdbStiffness; // 0x18
		::System::Single MdbLimitRadian; // 0x1C
		::System::Single MdbVEllipse; // 0x20
		::System::Single MdbHEllipse; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLE__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxAngle(::System::Int32 A58E5F9AFC8FE255, ::System::Int32 B88F1158386E5860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLE_INIT_MDBCTXANGLE_OFFSET))(this, A58E5F9AFC8FE255, B88F1158386E5860);
		}

		::System::Boolean Is_RegularCone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLE_IS_REGULARCONE_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAngle* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAngle*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLE_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
