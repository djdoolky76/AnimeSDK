#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGNIBNCIHDC.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAIOCKHHPJG_FIHBJPMNDJL_OFFSET UNITYSDK_OFFSET(0x14F3F030)
#define MAIOCKHHPJG__CTOR_OFFSET UNITYSDK_OFFSET(0x14F3F020)

inline static constexpr unsigned int MAIOCKHHPJG_TypeDefinitionIndex = 61777;

class MAIOCKHHPJG : public ::HGNIBNCIHDC
{
public:
	::System::Collections::Generic::List_1<::System::String*>* _OFHCMMCLKJE_k__BackingField; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::String*>* NOPPCBPCLIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MAIOCKHHPJG__CTOR_OFFSET))(this, NOPPCBPCLIA);
	}

	::System::Collections::Generic::List_1<::System::String*>* FIHBJPMNDJL()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIOCKHHPJG_FIHBJPMNDJL_OFFSET))(this);
	}
};
