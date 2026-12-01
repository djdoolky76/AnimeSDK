#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLENOMEKIHH.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/FPPODJMLIAF.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDCKGEPIIOB_DOKMLJAPPKO_OFFSET UNITYSDK_OFFSET(0x1E798FE0)
#define PDCKGEPIIOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E798FD0)

inline static constexpr unsigned int PDCKGEPIIOB_TypeDefinitionIndex = 12107;

class PDCKGEPIIOB : public ::HLENOMEKIHH
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* GGJMEHBNMKB; // 0x68

	::System::Void _ctor(::FPPODJMLIAF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FPPODJMLIAF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PDCKGEPIIOB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* DOKMLJAPPKO()
	{
		return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCKGEPIIOB_DOKMLJAPPKO_OFFSET))(this);
	}
};
