#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class MethodCall_2; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS45_1__CTOR_OFFSET UNITYSDK_OFFSET(0x143F0510)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS45_1__SETEXTENSIONDATADELEGATES_B__0_OFFSET UNITYSDK_OFFSET(0x143F7360)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int DefaultContractResolver___c__DisplayClass45_1_TypeDefinitionIndex = 55357;

	class DefaultContractResolver___c__DisplayClass45_1 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Object*>* createExtensionDataDictionary; // 0x10
		::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>* setExtensionDataDictionaryValue; // 0x18
		::System::Object* CS___8__locals1; // 0x20
		::System::Action_2<::System::Object*, ::System::Object*>* setExtensionDataDictionary; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS45_1__CTOR_OFFSET))(this);
		}

		::System::Void _SetExtensionDataDelegates_b__0(::System::Object* F16C4ECA8B1113D9, ::System::String* A4976DFCF4542F84, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS45_1__SETEXTENSIONDATADELEGATES_B__0_OFFSET))(this, F16C4ECA8B1113D9, A4976DFCF4542F84, E195662459BB85EA);
		}
	};
}
