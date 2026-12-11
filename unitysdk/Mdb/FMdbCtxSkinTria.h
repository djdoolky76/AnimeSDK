#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxSkinElemBase.h"

#define MDB_FMDBCTXSKINTRIA_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x842DB50)
#define MDB_FMDBCTXSKINTRIA_INIT_MDBCTXSKINTRIA_OFFSET UNITYSDK_OFFSET(0x842DB80)
#define MDB_FMDBCTXSKINTRIA__CTOR_OFFSET UNITYSDK_OFFSET(0x842DB40)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxSkinTria_TypeDefinitionIndex = 46366;

	class FMdbCtxSkinTria : public ::Mdb::FMdbCtxSkinElemBase
	{
	public:
		::System::Int32 MdbConn_A; // 0x18
		::System::Int32 MdbConn_B; // 0x1C
		::System::Int32 MdbConn_C; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINTRIA__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxSkinTria* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxSkinTria*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINTRIA_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxSkinTria(::System::Int32 EA83C351C32E937F, ::System::Int32 AA818F91E1BBA36C, ::System::Int32 B0A788C0E2554EFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINTRIA_INIT_MDBCTXSKINTRIA_OFFSET))(this, EA83C351C32E937F, AA818F91E1BBA36C, B0A788C0E2554EFE);
		}
	};
}
