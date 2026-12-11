#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxBackStop_Customize; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXBACKSTOPSET_CUSTOMIZE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84E5750)
#define MDB_FMDBCTXBACKSTOPSET_CUSTOMIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x84E5990)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxBackStopSet_Customize_TypeDefinitionIndex = 46788;

	class FMdbCtxBackStopSet_Customize : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxBackStop_Customize*>* MdbBackStops; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOPSET_CUSTOMIZE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxBackStopSet_Customize* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxBackStopSet_Customize*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOPSET_CUSTOMIZE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
