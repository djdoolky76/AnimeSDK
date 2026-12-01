#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Tuple_4.h"
#include "unitysdk/NEKEGNMDCMN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BKIDKMEBECO_HHPAMEFAABA_OFFSET UNITYSDK_OFFSET(0x114EE190)
#define BKIDKMEBECO_NBNOFCFBGPJ_OFFSET UNITYSDK_OFFSET(0x114EE1A0)
#define BKIDKMEBECO__CTOR_OFFSET UNITYSDK_OFFSET(0x114EDD70)

inline static constexpr unsigned int BKIDKMEBECO_TypeDefinitionIndex = 52846;

class BKIDKMEBECO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::Foundation::Tuple_4<::System::Int32, ::System::String*, ::System::String*, ::System::String*>>* _JNGCCDBBDCE_k__BackingField; // 0x10
	::System::Int32 PGOJHJJLJCF; // 0x18
	::System::Int32 EAIKFGIONFF; // 0x1C

	::System::Void _ctor(::System::Int32 ENAMPHDPHPE, ::System::Int32 NHKFCDBKIOP, ::System::Int32 BLGEKFNHHML, ::NEKEGNMDCMN EDLHIBBHHIK, ::System::Boolean GEFIJKGOAMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::NEKEGNMDCMN, ::System::Boolean))((::PBYTE)hIl2Cpp + BKIDKMEBECO__CTOR_OFFSET))(this, ENAMPHDPHPE, NHKFCDBKIOP, BLGEKFNHHML, EDLHIBBHHIK, GEFIJKGOAMN);
	}

	::System::Collections::Generic::List_1<::Foundation::Tuple_4<::System::Int32, ::System::String*, ::System::String*, ::System::String*>>* HHPAMEFAABA()
	{
		return ((::System::Collections::Generic::List_1<::Foundation::Tuple_4<::System::Int32, ::System::String*, ::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIDKMEBECO_HHPAMEFAABA_OFFSET))(this);
	}

	::System::Void NBNOFCFBGPJ(::System::Collections::Generic::List_1<::Foundation::Tuple_4<::System::Int32, ::System::String*, ::System::String*, ::System::String*>>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::Tuple_4<::System::Int32, ::System::String*, ::System::String*, ::System::String*>>*))((::PBYTE)hIl2Cpp + BKIDKMEBECO_NBNOFCFBGPJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
