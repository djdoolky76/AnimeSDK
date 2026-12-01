#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEHJBIEEEMO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BOHMOIFJHBJ;
class FOEOJOHJAHE;
class KGKELIIDICO;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALFILTERPOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1941C700)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralFilterPopContext_TypeDefinitionIndex = 49116;

	class UIGeneralFilterPopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* onOpen; // 0x28
		::System::Action* onChanged; // 0x30
		::System::Action* onWindowFadeout; // 0x38
		::FOEOJOHJAHE* filterInstance; // 0x40
		::System::Collections::Generic::List_1<::KGKELIIDICO*>* ToggleInfos; // 0x48
		::System::Action_1<::System::Int32>* onDeleteClick; // 0x50
		::System::String* advancedFilterSubTitle; // 0x58
		::BOHMOIFJHBJ* sortData; // 0x60
		::HEHJBIEEEMO showType; // 0x68
		::System::Boolean showForceSetOwnToggle; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALFILTERPOPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
