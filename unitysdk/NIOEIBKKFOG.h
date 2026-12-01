#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIOEIBKKFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFD960)

inline static constexpr unsigned int NIOEIBKKFOG_TypeDefinitionIndex = 63696;

class NIOEIBKKFOG : public ::System::EventArgs
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* IKKCANAJKHH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOEIBKKFOG__CTOR_OFFSET))(this);
	}
};
