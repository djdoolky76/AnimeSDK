#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbRichCurve; }

#define MDB_FMDBCURVEFLOAT_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x840AC60)
#define MDB_FMDBCURVEFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x840ABB0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCurveFloat_TypeDefinitionIndex = 46280;

	class FMdbCurveFloat : public ::System::Object
	{
	public:
		::Mdb::FMdbRichCurve* FloatCurve; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCURVEFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCurveFloat* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCurveFloat*))((::PBYTE)hIl2Cpp + MDB_FMDBCURVEFLOAT_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
