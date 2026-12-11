#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxBackStop.h"

namespace System { class String; }

#define MDB_FMDBCTXBACKSTOP_CUSTOMIZE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8458A40)
#define MDB_FMDBCTXBACKSTOP_CUSTOMIZE_INIT_MDBCTXBACKSTOP_CUSTOMIZE_OFFSET UNITYSDK_OFFSET(0x8458AD0)
#define MDB_FMDBCTXBACKSTOP_CUSTOMIZE_ISVALID_BACKSTOP_CUSTOMIZE_OFFSET UNITYSDK_OFFSET(0x8458AB0)
#define MDB_FMDBCTXBACKSTOP_CUSTOMIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x8458AF0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxBackStop_Customize_TypeDefinitionIndex = 46451;

	class FMdbCtxBackStop_Customize : public ::Mdb::FMdbCtxBackStop
	{
	public:
		::System::String* MdbParticleName; // 0x28
		::System::String* MdbSupportBoneName; // 0x30
		::System::Int32 MdbSupportParticleIndex; // 0x38
		::System::Int32 MdbSupportBoneIndex; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP_CUSTOMIZE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxBackStop_Customize* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxBackStop_Customize*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP_CUSTOMIZE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValid_BackStop_Customize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP_CUSTOMIZE_ISVALID_BACKSTOP_CUSTOMIZE_OFFSET))(this);
		}

		::System::Void Init_MdbCtxBackStop_Customize(::System::Int32 B092431117570B4D, ::System::String* F62DFB674DFE5CE1, ::System::String* A019833633E8670F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP_CUSTOMIZE_INIT_MDBCTXBACKSTOP_CUSTOMIZE_OFFSET))(this, B092431117570B4D, F62DFB674DFE5CE1, A019833633E8670F);
		}
	};
}
