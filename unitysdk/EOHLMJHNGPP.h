#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOHLMJHNGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17737EA0)

inline static constexpr unsigned int EOHLMJHNGPP_TypeDefinitionIndex = 91873;

class EOHLMJHNGPP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* APDFBJMBBEG; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Int32>* FPINDOFBEPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EOHLMJHNGPP__CTOR_OFFSET))(this, FPINDOFBEPF);
	}
};
