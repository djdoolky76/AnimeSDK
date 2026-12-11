#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class TranslateService; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83C8310)
#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__0_OFFSET UNITYSDK_OFFSET(0x83C8AD0)
#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__1_OFFSET UNITYSDK_OFFSET(0x83C8D10)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService___c__DisplayClass60_0_TypeDefinitionIndex = 46033;

	class TranslateService___c__DisplayClass60_0 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* srcTexts; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* missIndices; // 0x18
		::Il2CppArray<::System::String*>* ids; // 0x20
		::Il2CppArray<::MiHoYo::SDK::JSONObject*>* itemResults; // 0x28
		::System::String* targetLanguage; // 0x30
		::System::Action_1<::System::String*>* callback; // 0x38
		::MiHoYo::SDK::TranslateService* __4__this; // 0x40
		::System::Boolean enableClientCache; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__CTOR_OFFSET))(this);
		}

		::System::Void _LiteTranslate_b__0(::MiHoYo::SDK::JSONNode* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__0_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void _LiteTranslate_b__1(::System::Int32 A24737F408AC5048, ::System::String* F2A0B25023CCC4BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__1_OFFSET))(this, A24737F408AC5048, F2A0B25023CCC4BD);
		}
	};
}
