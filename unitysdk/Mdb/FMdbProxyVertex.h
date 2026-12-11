#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBPROXYVERTEX_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83BFDF0)
#define MDB_FMDBPROXYVERTEX_INIT_MDBPROXYVERT_OFFSET UNITYSDK_OFFSET(0x83BFE40)
#define MDB_FMDBPROXYVERTEX_RESET_PROXYVERT_OFFSET UNITYSDK_OFFSET(0x83BFE30)
#define MDB_FMDBPROXYVERTEX__CTOR_OFFSET UNITYSDK_OFFSET(0x83BFDA0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbProxyVertex_TypeDefinitionIndex = 46018;

	class FMdbProxyVertex : public ::System::Object
	{
	public:
		::Mdb::MdbVec3 MdbPositon; // 0x10
		::System::Int32 MdbParticleIndex; // 0x1C
		::System::Single MdbChainLerpRate; // 0x20
		::System::Single MdbCPLerpRate; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYVERTEX__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbProxyVertex* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbProxyVertex*))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYVERTEX_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Reset_ProxyVert()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYVERTEX_RESET_PROXYVERT_OFFSET))(this);
		}

		::System::Void Init_MdbProxyVert(::System::Int32 B092431117570B4D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBPROXYVERTEX_INIT_MDBPROXYVERT_OFFSET))(this, B092431117570B4D);
		}
	};
}
