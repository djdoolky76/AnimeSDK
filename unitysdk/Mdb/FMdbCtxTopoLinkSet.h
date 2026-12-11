#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxTopoLink; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXTOPOLINKSET_CLEAR_TOPOLINKSET_OFFSET UNITYSDK_OFFSET(0x84B9210)
#define MDB_FMDBCTXTOPOLINKSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84B9030)
#define MDB_FMDBCTXTOPOLINKSET__CTOR_OFFSET UNITYSDK_OFFSET(0x84B9250)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTopoLinkSet_TypeDefinitionIndex = 46708;

	class FMdbCtxTopoLinkSet : public ::System::Object
	{
	public:
		::System::Boolean MdbUseProxyMesh; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxTopoLink*>* MdbTopoLinks; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOLINKSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTopoLinkSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTopoLinkSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOLINKSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Clear_TopoLinkSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOLINKSET_CLEAR_TOPOLINKSET_OFFSET))(this);
		}
	};
}
