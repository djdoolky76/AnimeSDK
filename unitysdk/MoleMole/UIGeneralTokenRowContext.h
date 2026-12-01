#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class UITokenShowConfig; }
namespace System { class Action; }

#define MOLEMOLE_UIGENERALTOKENROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF8A040)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralTokenRowContext_TypeDefinitionIndex = 89176;

	class UIGeneralTokenRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::UITokenShowConfig* TokenShowConfig; // 0x28
		::System::Action* ExternalClickHandle; // 0x30
		::System::Nullable_1<::System::Int32> CustomItemCount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTOKENROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
