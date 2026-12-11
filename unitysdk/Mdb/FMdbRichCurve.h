#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_EMdbRichCurveInterpMode.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbRichCurveKey; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBRICHCURVE_ADDCURVEKEY_OFFSET UNITYSDK_OFFSET(0x85563A0)
#define MDB_FMDBRICHCURVE_ADDKEY_OFFSET UNITYSDK_OFFSET(0x84F6910)
#define MDB_FMDBRICHCURVE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8555CC0)
#define MDB_FMDBRICHCURVE_EVAL_OFFSET UNITYSDK_OFFSET(0x8556170)
#define MDB_FMDBRICHCURVE_GETNUMKEYS_OFFSET UNITYSDK_OFFSET(0x8555BF0)
#define MDB_FMDBRICHCURVE_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x8555CA0)
#define MDB_FMDBRICHCURVE_REMOVEKEY_OFFSET UNITYSDK_OFFSET(0x85560C0)
#define MDB_FMDBRICHCURVE_SETKEYS_OFFSET UNITYSDK_OFFSET(0x8555ED0)
#define MDB_FMDBRICHCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x8555C10)

namespace Mdb
{
	inline static constexpr unsigned int FMdbRichCurve_TypeDefinitionIndex = 47122;

	class FMdbRichCurve : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbRichCurveKey*>* Keys; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetNumKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_GETNUMKEYS_OFFSET))(this);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_ISEMPTY_OFFSET))(this);
		}

		::System::Int32 AddKey(::System::Single F4CF04E4D5A25C5B, ::System::Single FCB87573022A21C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_ADDKEY_OFFSET))(this, F4CF04E4D5A25C5B, FCB87573022A21C5);
		}

		::System::Void DeepCopy(::Mdb::FMdbRichCurve* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbRichCurve*))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void SetKeys(::System::Collections::Generic::List_1<::Mdb::FMdbRichCurveKey*>* B70B7CCEA201A1B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Mdb::FMdbRichCurveKey*>*))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_SETKEYS_OFFSET))(this, B70B7CCEA201A1B1);
		}

		::System::Void RemoveKey(::System::Int32 FBD02055DBB5D14A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_REMOVEKEY_OFFSET))(this, FBD02055DBB5D14A);
		}

		::System::Single Eval(::System::Single F4CF04E4D5A25C5B, ::System::Single BEF96E718DEFA32C)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_EVAL_OFFSET))(this, F4CF04E4D5A25C5B, BEF96E718DEFA32C);
		}

		::System::Int32 AddCurveKey(::System::Single F4CF04E4D5A25C5B, ::System::Single FCB87573022A21C5, ::System::Single B14A0B7F3FB9D478, ::System::Single B853872731190E8B, ::Mdb::MdbDefines_EMdbRichCurveInterpMode BB961EE624F9F873)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Mdb::MdbDefines_EMdbRichCurveInterpMode))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVE_ADDCURVEKEY_OFFSET))(this, F4CF04E4D5A25C5B, FCB87573022A21C5, B14A0B7F3FB9D478, B853872731190E8B, BB961EE624F9F873);
		}
	};
}
