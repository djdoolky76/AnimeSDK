#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBNIOJJMGEN.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define ABCBPDCPBIA_JBAEKJGJEIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1CE62220)
#define ABCBPDCPBIA_JBAEKJGJEIG__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1CE62230)
#define ABCBPDCPBIA_JBAEKJGJEIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE62200)

inline static constexpr unsigned int ABCBPDCPBIA_JBAEKJGJEIG_TypeDefinitionIndex = 78296;

class ABCBPDCPBIA_JBAEKJGJEIG : public ::System::Object
{
public:
	::System::Func_1<::System::Object*>* ONOBFFBHGDD; // 0x10
	::System::Action_1<::System::Int32>* MDILOBFLHLE; // 0x18
	::HBNIOJJMGEN JAIDGAFNMBA; // 0x20
	::MoleMole::InputLogicEventType CGJNOOEGNBN; // 0x24
	::System::Int32 FJPJLAJOCDG; // 0x28

	::System::Void _ctor(::System::Action_1<::System::Int32>* MDILOBFLHLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ABCBPDCPBIA_JBAEKJGJEIG__CTOR_OFFSET))(this, MDILOBFLHLE);
	}

	::System::Void _ctor_1(::System::Action_1<::System::Int32>* MDILOBFLHLE, ::System::Int32 FJPJLAJOCDG, ::HBNIOJJMGEN JAIDGAFNMBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Int32, ::HBNIOJJMGEN))((::PBYTE)hIl2Cpp + ABCBPDCPBIA_JBAEKJGJEIG__CTOR_1_OFFSET))(this, MDILOBFLHLE, FJPJLAJOCDG, JAIDGAFNMBA);
	}

	::System::Void _ctor_2(::System::Action_1<::System::Int32>* MDILOBFLHLE, ::System::Int32 FJPJLAJOCDG, ::HBNIOJJMGEN JAIDGAFNMBA, ::MoleMole::InputLogicEventType CGJNOOEGNBN, ::System::Func_1<::System::Object*>* ONOBFFBHGDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Int32, ::HBNIOJJMGEN, ::MoleMole::InputLogicEventType, ::System::Func_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ABCBPDCPBIA_JBAEKJGJEIG__CTOR_2_OFFSET))(this, MDILOBFLHLE, FJPJLAJOCDG, JAIDGAFNMBA, CGJNOOEGNBN, ONOBFFBHGDD);
	}
};
