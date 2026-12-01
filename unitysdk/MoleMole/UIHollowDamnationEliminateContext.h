#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NJCOBPFGHIB.h"

class HKAHJNFLAFE;
class MMBBJPKNCOJ;
class NIEDJOHOEKH;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHOLLOWDAMNATIONELIMINATECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDE1B20)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowDamnationEliminateContext_TypeDefinitionIndex = 47946;

	class UIHollowDamnationEliminateContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* callback; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NJCOBPFGHIB>* curseState; // 0x30
		::MMBBJPKNCOJ* context; // 0x38
		::System::Func_1<::System::String*>* titleFunc; // 0x40
		::System::Collections::Generic::List_1<::HKAHJNFLAFE*>* curseIDs; // 0x48
		::System::Collections::Generic::List_1<::System::Int32>* AdditiveCurseIDs; // 0x50
		::NIEDJOHOEKH* curseInfo; // 0x58
		::System::Boolean ShowBg; // 0x60
		::System::Boolean forbidSpecial; // 0x61
		::System::Boolean PlaySpecialFade; // 0x62
		::System::Boolean showRemove; // 0x63
		::System::Boolean isbless; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWDAMNATIONELIMINATECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
