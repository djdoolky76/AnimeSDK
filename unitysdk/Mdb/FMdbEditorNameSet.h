#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBEDITORNAMESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x855ACA0)
#define MDB_FMDBEDITORNAMESET__CTOR_OFFSET UNITYSDK_OFFSET(0x855AE20)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorNameSet_TypeDefinitionIndex = 47152;

	class FMdbEditorNameSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* MdbBoneNames; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORNAMESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorNameSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorNameSet*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORNAMESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
