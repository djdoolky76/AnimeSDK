#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbTransform.h"

namespace System { class String; }

#define MDB_FMDBCTXVIRTTAIL_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84E8800)
#define MDB_FMDBCTXVIRTTAIL_INIT_VIRTTAIL_OFFSET UNITYSDK_OFFSET(0x84E87A0)
#define MDB_FMDBCTXVIRTTAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x84E87B0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVirtTail_TypeDefinitionIndex = 46802;

	class FMdbCtxVirtTail : public ::Mdb::FMdbBaseObject
	{
	public:
		::Mdb::MdbTransform MdbTailTran_BoneSpace; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* MdbParentBoneName; // 0x30
		::System::String* MdbTailBoneName; // 0x38
		::System::Int32 MdbTailParticleIndex; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTTAIL__CTOR_OFFSET))(this);
		}

		::System::Void Init_VirtTail(::System::Int32 F58E9B9AE0071CA1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTTAIL_INIT_VIRTTAIL_OFFSET))(this, F58E9B9AE0071CA1);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVirtTail* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVirtTail*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTTAIL_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
