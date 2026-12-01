#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/BubbleGraphStruct.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKBJLNOAJDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1082A7A0)

inline static constexpr unsigned int MKBJLNOAJDA_TypeDefinitionIndex = 64351;

class MKBJLNOAJDA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::BubbleGraphStruct>* JNGFALBHMAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBJLNOAJDA__CTOR_OFFSET))(this);
	}
};
