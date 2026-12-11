#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXSKINCOLSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84E7E60)
#define MDB_FMDBCTXSKINCOLSTATE_ISCHANGED_CTXSKINCOLLIDER_OFFSET UNITYSDK_OFFSET(0x84E7DC0)
#define MDB_FMDBCTXSKINCOLSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x84E7E50)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxSkinColState_TypeDefinitionIndex = 46797;

	class FMdbCtxSkinColState : public ::System::Object
	{
	public:
		::System::Single MdbSkinCol_RadiusRescale; // 0x10
		::System::Single MdbSkinCol_OffsetRescale; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINCOLSTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxSkinCollider()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINCOLSTATE_ISCHANGED_CTXSKINCOLLIDER_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxSkinColState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxSkinColState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINCOLSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
