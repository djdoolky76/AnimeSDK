#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace System { class String; }

#define MDB_FMDBCTXMODIFYROOTSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83E2460)
#define MDB_FMDBCTXMODIFYROOTSET_ISCHANGED_CTXMODIFYROOTSET_OFFSET UNITYSDK_OFFSET(0x83E24C0)
#define MDB_FMDBCTXMODIFYROOTSET__CTOR_OFFSET UNITYSDK_OFFSET(0x83E2600)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxModifyRootSet_TypeDefinitionIndex = 46204;

	class FMdbCtxModifyRootSet : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Single MdbExtendRootRate; // 0x10
		::System::Single MdbRotRootByDegree; // 0x14
		::System::Single MdbRotRootByGravity; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* MdbModifyByBaseBoneName; // 0x20
		::System::Int32 MdbModifyByBaseBoneIndex; // 0x28
		::System::Single MdbModifyByBaseBone_Pos; // 0x2C
		::System::Single MdbModifyByBaseBone_Rot; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMODIFYROOTSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxModifyRootSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxModifyRootSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMODIFYROOTSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_CtxModifyRootSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMODIFYROOTSET_ISCHANGED_CTXMODIFYROOTSET_OFFSET))(this);
		}
	};
}
