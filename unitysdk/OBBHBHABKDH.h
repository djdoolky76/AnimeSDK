#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBBHBHABKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A719C0)

inline static constexpr unsigned int OBBHBHABKDH_TypeDefinitionIndex = 93753;

class OBBHBHABKDH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LAODJMCOGCH; // 0x10
	::System::Int32 IBDLKOAMDNN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBHBHABKDH__CTOR_OFFSET))(this);
	}
};
