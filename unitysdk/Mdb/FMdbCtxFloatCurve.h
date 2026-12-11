#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbRichCurve; }

#define MDB_FMDBCTXFLOATCURVE_CALC_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x83B3B00)
#define MDB_FMDBCTXFLOATCURVE_CLEAR_CTXFLOATCURVE_OFFSET UNITYSDK_OFFSET(0x83B3AB0)
#define MDB_FMDBCTXFLOATCURVE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8398630)
#define MDB_FMDBCTXFLOATCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x83989E0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxFloatCurve_TypeDefinitionIndex = 45985;

	class FMdbCtxFloatCurve : public ::System::Object
	{
	public:
		::Mdb::FMdbRichCurve* MdbCurve; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFLOATCURVE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxFloatCurve* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxFloatCurve*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFLOATCURVE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Clear_CtxFloatCurve()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFLOATCURVE_CLEAR_CTXFLOATCURVE_OFFSET))(this);
		}

		::System::Single Calc_FloatValue(::System::Single F4CF04E4D5A25C5B, ::System::Single BEF96E718DEFA32C)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFLOATCURVE_CALC_FLOATVALUE_OFFSET))(this, F4CF04E4D5A25C5B, BEF96E718DEFA32C);
		}
	};
}
