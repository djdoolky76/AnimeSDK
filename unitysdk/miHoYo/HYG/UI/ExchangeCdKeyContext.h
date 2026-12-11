#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_EXCHANGECDKEYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8D8F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ExchangeCdKeyContext_TypeDefinitionIndex = 10133;

	class ExchangeCdKeyContext : public ::System::Object
	{
	public:
		::System::Action* cancel; // 0x10
		::System::Action_1<::System::String*>* confirm; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_EXCHANGECDKEYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
