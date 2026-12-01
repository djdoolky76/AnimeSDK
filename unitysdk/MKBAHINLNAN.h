#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/JBDIGMDLACF.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKBAHINLNAN_NMBNAIPGNPB_OFFSET UNITYSDK_OFFSET(0x15D6DEF0)

inline static constexpr unsigned int MKBAHINLNAN_TypeDefinitionIndex = 96793;

class MKBAHINLNAN : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::JBDIGMDLACF>* NMBNAIPGNPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::List_1<::JBDIGMDLACF>*(*)(::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MKBAHINLNAN_NMBNAIPGNPB_OFFSET))(AADBGMDGJPB);
	}
};
