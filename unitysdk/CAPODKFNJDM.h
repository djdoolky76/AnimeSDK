#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAPODKFNJDM__CTOR_OFFSET UNITYSDK_OFFSET(0x18484A70)

inline static constexpr unsigned int CAPODKFNJDM_TypeDefinitionIndex = 63267;

class CAPODKFNJDM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* IALGJPJIABJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPODKFNJDM__CTOR_OFFSET))(this);
	}
};
