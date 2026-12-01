#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UINewbieGuideRoleChoose02WidgetController_TeamSource.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMLOMDLKCMF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E898D0)

inline static constexpr unsigned int KMLOMDLKCMF_TypeDefinitionIndex = 49302;

class KMLOMDLKCMF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* GBBIHOHMMOL; // 0x10
	::MoleMole::UINewbieGuideRoleChoose02WidgetController_TeamSource AGFOIPONPCM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLOMDLKCMF__CTOR_OFFSET))(this);
	}
};
