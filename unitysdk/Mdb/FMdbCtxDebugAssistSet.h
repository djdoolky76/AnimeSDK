#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ConstraintType.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXDEBUGASSISTSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83D4BE0)
#define MDB_FMDBCTXDEBUGASSISTSET__CTOR_OFFSET UNITYSDK_OFFSET(0x83D4BD0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxDebugAssistSet_TypeDefinitionIndex = 46180;

	class FMdbCtxDebugAssistSet : public ::System::Object
	{
	public:
		::System::Boolean MdbDebugAssistEnabled; // 0x10
		::System::Byte _padding0[0x3];
		::Mdb::MdbDefines_MDB_ConstraintType MdbDebugAssist_CstType; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDEBUGASSISTSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxDebugAssistSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxDebugAssistSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDEBUGASSISTSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
