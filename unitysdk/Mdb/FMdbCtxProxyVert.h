#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXPROXYVERT_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8423C60)
#define MDB_FMDBCTXPROXYVERT_INIT_CTXPROXYVERT_OFFSET UNITYSDK_OFFSET(0x8423CB0)
#define MDB_FMDBCTXPROXYVERT_ISVALID_CTXPROXYVERT_OFFSET UNITYSDK_OFFSET(0x8423C40)
#define MDB_FMDBCTXPROXYVERT__CTOR_OFFSET UNITYSDK_OFFSET(0x8423CA0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxProxyVert_TypeDefinitionIndex = 46350;

	class FMdbCtxProxyVert : public ::System::Object
	{
	public:
		::System::Int32 MdbProxyParticleIndex; // 0x10
		::System::Int32 MdbProxyParticleIndex_A; // 0x14
		::System::Int32 MdbProxyParticleIndex_B; // 0x18
		::System::Single MdbLerpRate; // 0x1C
		::System::Single MdbNormDist; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPROXYVERT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid_CtxProxyVert()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPROXYVERT_ISVALID_CTXPROXYVERT_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxProxyVert* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxProxyVert*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPROXYVERT_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_CtxProxyVert(::System::Int32 F14F398AE1B5B452, ::System::Int32 A5B54D839DB4C868, ::System::Int32 B2E5D3A8EA663435)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPROXYVERT_INIT_CTXPROXYVERT_OFFSET))(this, F14F398AE1B5B452, A5B54D839DB4C868, B2E5D3A8EA663435);
		}
	};
}
