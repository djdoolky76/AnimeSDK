#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBPROXYQUAD_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83B7A40)
#define MDB_FMDBPROXYQUAD_INIT_MDBPROXYQUAD_OFFSET UNITYSDK_OFFSET(0x83B7A20)
#define MDB_FMDBPROXYQUAD__CTOR_OFFSET UNITYSDK_OFFSET(0x83B7A10)

namespace Mdb
{
	inline static constexpr unsigned int FMdbProxyQuad_TypeDefinitionIndex = 46008;

	class FMdbProxyQuad : public ::System::Object
	{
	public:
		::System::Int32 MdbConn_A; // 0x10
		::System::Int32 MdbConn_B; // 0x14
		::System::Int32 MdbConn_C; // 0x18
		::System::Int32 MdbConn_D; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYQUAD__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbProxyQuad(::System::Int32 E340F0D20237F611, ::System::Int32 FD99EE0C3C696074, ::System::Int32 E3A2ADCC5363BE16, ::System::Int32 A8108087D3F269AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYQUAD_INIT_MDBPROXYQUAD_OFFSET))(this, E340F0D20237F611, FD99EE0C3C696074, E3A2ADCC5363BE16, A8108087D3F269AA);
		}

		::System::Void DeepCopy(::Mdb::FMdbProxyQuad* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbProxyQuad*))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYQUAD_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
