#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DPODEFCPFMP__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFADF0)

inline static constexpr unsigned int DPODEFCPFMP_TypeDefinitionIndex = 92257;

class DPODEFCPFMP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CPDEHLKJACH; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* ADKCKJIKILH; // 0x18
	::System::Int32 JBPFJOPPBGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPODEFCPFMP__CTOR_OFFSET))(this);
	}
};
