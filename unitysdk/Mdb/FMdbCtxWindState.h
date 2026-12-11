#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXWINDSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84D0580)
#define MDB_FMDBCTXWINDSTATE_ISCHANGED_CTXWINDSTATE_CIRCLE_OFFSET UNITYSDK_OFFSET(0x84D0600)
#define MDB_FMDBCTXWINDSTATE_ISCHANGED_CTXWINDSTATE_OFFSET UNITYSDK_OFFSET(0x84D0750)
#define MDB_FMDBCTXWINDSTATE_ISCHANGED_CTXWINDSTATE_SIMPLE_OFFSET UNITYSDK_OFFSET(0x84D0BF0)
#define MDB_FMDBCTXWINDSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x84D0500)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxWindState_TypeDefinitionIndex = 46742;

	class FMdbCtxWindState : public ::System::Object
	{
	public:
		::System::Single MdbWindStrength; // 0x10
		::System::Single MdbWindFrequency; // 0x14
		::System::Single MdbWindMaxSpeed; // 0x18
		::System::Single MdbWindMinSpeed; // 0x1C
		::System::Boolean MdbSpotEnabled; // 0x20
		::System::Boolean MdbCircleEnabled; // 0x21
		::System::Boolean MdbWaveEnabled; // 0x22
		::System::Byte _padding0[0x1];
		::Mdb::MdbVec3 MdbWindOrigin; // 0x24
		::Mdb::MdbVec3 MdbWindUnitDir; // 0x30
		::Mdb::MdbVec3 MdbWindCirclePlaneNorm; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWINDSTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxWindState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxWindState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWINDSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_CtxWindState_Circle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWINDSTATE_ISCHANGED_CTXWINDSTATE_CIRCLE_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxWindState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWINDSTATE_ISCHANGED_CTXWINDSTATE_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxWindState_Simple()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWINDSTATE_ISCHANGED_CTXWINDSTATE_SIMPLE_OFFSET))(this);
		}
	};
}
