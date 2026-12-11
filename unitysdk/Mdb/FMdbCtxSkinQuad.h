#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxSkinElemBase.h"

#define MDB_FMDBCTXSKINQUAD_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84E7D60)
#define MDB_FMDBCTXSKINQUAD_INIT_MDBCTXSKINQUAD_OFFSET UNITYSDK_OFFSET(0x84E7DA0)
#define MDB_FMDBCTXSKINQUAD__CTOR_OFFSET UNITYSDK_OFFSET(0x84E7D50)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxSkinQuad_TypeDefinitionIndex = 46796;

	class FMdbCtxSkinQuad : public ::Mdb::FMdbCtxSkinElemBase
	{
	public:
		::System::Int32 MdbConn_A; // 0x18
		::System::Int32 MdbConn_B; // 0x1C
		::System::Int32 MdbConn_C; // 0x20
		::System::Int32 MdbConn_D; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINQUAD__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxSkinQuad* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxSkinQuad*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINQUAD_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxSkinQuad(::System::Int32 EA83C351C32E937F, ::System::Int32 AA818F91E1BBA36C, ::System::Int32 B0A788C0E2554EFE, ::System::Int32 E2FFC8493B9EB39D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINQUAD_INIT_MDBCTXSKINQUAD_OFFSET))(this, EA83C351C32E937F, AA818F91E1BBA36C, B0A788C0E2554EFE, E2FFC8493B9EB39D);
		}
	};
}
