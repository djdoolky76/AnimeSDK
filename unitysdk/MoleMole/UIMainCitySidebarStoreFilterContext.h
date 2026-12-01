#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MOLEMOLE_UIMAINCITYSIDEBARSTOREFILTERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9F3790)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCitySidebarStoreFilterContext_TypeDefinitionIndex = 85029;

	class UIMainCitySidebarStoreFilterContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* SelectedFilter; // 0x28
		::System::Action* Callback; // 0x30
		::System::Boolean IsRevertSort; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 SortIndex; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSIDEBARSTOREFILTERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
