#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLOHEOHFCGC.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
class KBNIDMFLLFD;
class MAKPIILJADI;

#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT_GET_CHATTYPE_OFFSET UNITYSDK_OFFSET(0x196B19D0)
#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT_GET_CIRCLEDATA_OFFSET UNITYSDK_OFFSET(0x196B1A10)
#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT_GET_INFO_OFFSET UNITYSDK_OFFSET(0x196B19F0)
#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT_SET_CHATTYPE_OFFSET UNITYSDK_OFFSET(0x196B19E0)
#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT_SET_CIRCLEDATA_OFFSET UNITYSDK_OFFSET(0x196B1A20)
#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT_SET_INFO_OFFSET UNITYSDK_OFFSET(0x196B1A00)
#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x196B1A90)
#define MOLEMOLE_UIFRIENDCHATITEMCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x196B1A30)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatItemContext_TypeDefinitionIndex = 86034;

	class UIFriendChatItemContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::ANBNOOBJMOD* _info_k__BackingField; // 0x28
		::MAKPIILJADI* _circleData_k__BackingField; // 0x30
		::KLOHEOHFCGC _chatType_k__BackingField; // 0x38

		::System::Void _ctor(::ANBNOOBJMOD* info)
		{
			return ((::System::Void(*)(::PVOID, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT__CTOR_OFFSET))(this, info);
		}

		::System::Void _ctor_1(::KBNIDMFLLFD* circleData)
		{
			return ((::System::Void(*)(::PVOID, ::KBNIDMFLLFD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT__CTOR_1_OFFSET))(this, circleData);
		}

		::KLOHEOHFCGC get_chatType()
		{
			return ((::KLOHEOHFCGC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT_GET_CHATTYPE_OFFSET))(this);
		}

		::System::Void set_chatType(::KLOHEOHFCGC value)
		{
			return ((::System::Void(*)(::PVOID, ::KLOHEOHFCGC))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT_SET_CHATTYPE_OFFSET))(this, value);
		}

		::ANBNOOBJMOD* get_info()
		{
			return ((::ANBNOOBJMOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT_GET_INFO_OFFSET))(this);
		}

		::System::Void set_info(::ANBNOOBJMOD* value)
		{
			return ((::System::Void(*)(::PVOID, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT_SET_INFO_OFFSET))(this, value);
		}

		::MAKPIILJADI* get_circleData()
		{
			return ((::MAKPIILJADI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT_GET_CIRCLEDATA_OFFSET))(this);
		}

		::System::Void set_circleData(::MAKPIILJADI* value)
		{
			return ((::System::Void(*)(::PVOID, ::MAKPIILJADI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATITEMCONTEXT_SET_CIRCLEDATA_OFFSET))(this, value);
		}
	};
}
