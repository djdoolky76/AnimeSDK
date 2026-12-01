#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGENERALITEMUSEDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18552FE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralItemUseDialogContext_TypeDefinitionIndex = 76118;

	class UIGeneralItemUseDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* useAction; // 0x28
		::System::Action* onSuccess; // 0x30
		::System::String* titleText; // 0x38
		::LLCDNGJDBDO* itemData; // 0x40
		::System::Int32 expectedInitCount; // 0x48
		::System::Boolean showHandBookConsumePanel; // 0x4C
		::System::Boolean showInputField; // 0x4D
		::System::Byte _padding0[0x2];
		::System::Int32 maxUseCount; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMUSEDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
