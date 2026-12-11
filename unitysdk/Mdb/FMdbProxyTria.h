#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBPROXYTRIA_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84FD050)
#define MDB_FMDBPROXYTRIA_INIT_MDBPROXYTRIA_OFFSET UNITYSDK_OFFSET(0x84FD090)
#define MDB_FMDBPROXYTRIA__CTOR_OFFSET UNITYSDK_OFFSET(0x84FD080)

namespace Mdb
{
	inline static constexpr unsigned int FMdbProxyTria_TypeDefinitionIndex = 46881;

	class FMdbProxyTria : public ::System::Object
	{
	public:
		::System::Int32 MdbConn_A; // 0x10
		::System::Int32 MdbConn_B; // 0x14
		::System::Int32 MdbConn_C; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYTRIA__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbProxyTria* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbProxyTria*))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYTRIA_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbProxyTria(::System::Int32 E340F0D20237F611, ::System::Int32 FD99EE0C3C696074, ::System::Int32 E3A2ADCC5363BE16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYTRIA_INIT_MDBPROXYTRIA_OFFSET))(this, E340F0D20237F611, FD99EE0C3C696074, E3A2ADCC5363BE16);
		}
	};
}
