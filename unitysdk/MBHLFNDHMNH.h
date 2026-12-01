#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBHIHBELAFF.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/DGAMGIGEGFK.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MBHLFNDHMNH_EMFFMOLDMNO_OFFSET UNITYSDK_OFFSET(0x1BB80F30)
#define MBHLFNDHMNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB80E30)

inline static constexpr unsigned int MBHLFNDHMNH_TypeDefinitionIndex = 15279;

class MBHLFNDHMNH : public ::DBHIHBELAFF
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Boolean>>* HGHAMFLIGGO; // 0x60
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Boolean>>* FMLGHCDLDJI; // 0x68

	::System::Void _ctor(::DGAMGIGEGFK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DGAMGIGEGFK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MBHLFNDHMNH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void EMFFMOLDMNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHLFNDHMNH_EMFFMOLDMNO_OFFSET))(this);
	}
};
