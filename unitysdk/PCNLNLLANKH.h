#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCNLNLLANKH__CTOR_OFFSET UNITYSDK_OFFSET(0x165ED5C0)

inline static constexpr unsigned int PCNLNLLANKH_TypeDefinitionIndex = 72580;

class PCNLNLLANKH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_3<::GILMMOMHFOJ, ::MoleMole::UIControllerContextBase*, ::MoleMole::UIWindowController*>*>* OONGCGGMIJL; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_3<::GILMMOMHFOJ, ::MoleMole::UIControllerContextBase*, ::MoleMole::UIWindowController*>*>* IECFCAMGHGJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNLNLLANKH__CTOR_OFFSET))(this);
	}
};
