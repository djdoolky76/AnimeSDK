#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define INOEEOLJKLK_CCMLBHBNIJE_JMEGOBCHDGH_OFFSET UNITYSDK_OFFSET(0x15619970)
#define INOEEOLJKLK_CCMLBHBNIJE__CTOR_OFFSET UNITYSDK_OFFSET(0x15619960)

inline static constexpr unsigned int INOEEOLJKLK_CCMLBHBNIJE_TypeDefinitionIndex = 70633;

class INOEEOLJKLK_CCMLBHBNIJE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MMNIFJECAKP; // 0x10
	::System::Int32 JAKCIDFOKPL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOEEOLJKLK_CCMLBHBNIJE__CTOR_OFFSET))(this);
	}

	::System::Void JMEGOBCHDGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOEEOLJKLK_CCMLBHBNIJE_JMEGOBCHDGH_OFFSET))(this);
	}
};
