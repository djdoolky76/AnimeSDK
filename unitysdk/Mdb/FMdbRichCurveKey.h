#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_EMdbRichCurveInterpMode.h"
#include "unitysdk/Mdb/MdbDefines_EMdbRichCurveTangentMode.h"
#include "unitysdk/Mdb/MdbDefines_EMdbRichCurveTangentWeightMode.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBRICHCURVEKEY_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84E8020)
#define MDB_FMDBRICHCURVEKEY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x84E8010)
#define MDB_FMDBRICHCURVEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x84E8000)

namespace Mdb
{
	inline static constexpr unsigned int FMdbRichCurveKey_TypeDefinitionIndex = 46799;

	class FMdbRichCurveKey : public ::System::Object
	{
	public:
		::Mdb::MdbDefines_EMdbRichCurveInterpMode InterpMode; // 0x10
		::Mdb::MdbDefines_EMdbRichCurveTangentMode TangentMode; // 0x14
		::Mdb::MdbDefines_EMdbRichCurveTangentWeightMode TangentWeightMode; // 0x18
		::System::Single Time; // 0x1C
		::System::Single Value; // 0x20
		::System::Single ArriveTangent; // 0x24
		::System::Single ArriveTangentWeight; // 0x28
		::System::Single LeaveTangent; // 0x2C
		::System::Single LeaveTangentWeight; // 0x30

		::System::Void _ctor(::System::Single F4CF04E4D5A25C5B, ::System::Single FCB87573022A21C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVEKEY__CTOR_OFFSET))(this, F4CF04E4D5A25C5B, FCB87573022A21C5);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVEKEY__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbRichCurveKey* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbRichCurveKey*))((::PBYTE)hIl2Cpp + MDB_FMDBRICHCURVEKEY_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
