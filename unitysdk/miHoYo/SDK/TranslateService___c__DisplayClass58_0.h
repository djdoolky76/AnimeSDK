#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ChatMessage; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class TranslateService; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS58_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83C8900)
#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS58_0__TRANSLATE_B__0_OFFSET UNITYSDK_OFFSET(0x83C8920)
#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS58_0__TRANSLATE_B__1_OFFSET UNITYSDK_OFFSET(0x83C8AC0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService___c__DisplayClass58_0_TypeDefinitionIndex = 46032;

	class TranslateService___c__DisplayClass58_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* callback; // 0x10
		::MiHoYo::SDK::TranslateService* __4__this; // 0x18
		::System::String* targetLanguage; // 0x20
		::MiHoYo::SDK::ChatMessage* msg; // 0x28
		::System::Boolean enableClientCache; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS58_0__CTOR_OFFSET))(this);
		}

		::System::Void _Translate_b__0(::MiHoYo::SDK::JSONNode* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS58_0__TRANSLATE_B__0_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void _Translate_b__1(::System::Int32 A24737F408AC5048, ::System::String* F2A0B25023CCC4BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS58_0__TRANSLATE_B__1_OFFSET))(this, A24737F408AC5048, F2A0B25023CCC4BD);
		}
	};
}
