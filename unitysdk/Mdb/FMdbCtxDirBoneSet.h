#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CalcDirFuncType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxDirBone; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXDIRBONESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x848A4F0)
#define MDB_FMDBCTXDIRBONESET_ISCHANGED_DIRBONESET_OFFSET UNITYSDK_OFFSET(0x848A6F0)
#define MDB_FMDBCTXDIRBONESET__CTOR_OFFSET UNITYSDK_OFFSET(0x848A830)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxDirBoneSet_TypeDefinitionIndex = 46594;

	class FMdbCtxDirBoneSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxDirBone*>* MdbDirBones; // 0x10
		::Mdb::MdbDefines_MDB_CalcDirFuncType MdbCalcDirFuncType; // 0x18
		::System::Single MdbAdjustUpDirRate; // 0x1C
		::System::Single MdbAdjustSideDirRate; // 0x20
		::System::Single MdbColUpBndSize; // 0x24
		::System::Single MdbColSideBndSize; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDIRBONESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxDirBoneSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxDirBoneSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDIRBONESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_DirBoneSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDIRBONESET_ISCHANGED_DIRBONESET_OFFSET))(this);
		}
	};
}
