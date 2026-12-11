#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class FMdbCtxAnimBone; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXANIMGROUP_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84D61F0)
#define MDB_FMDBCTXANIMGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x84D6130)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAnimGroup_TypeDefinitionIndex = 46759;

	class FMdbCtxAnimGroup : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Single MdbAnimSeconds; // 0x10
		::System::Single MdbAnimStrength; // 0x14
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxAnimBone*>* MdbAnimBones; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMGROUP__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAnimGroup* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAnimGroup*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMGROUP_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
