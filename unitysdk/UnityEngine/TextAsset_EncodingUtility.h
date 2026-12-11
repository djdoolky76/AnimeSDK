#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class Encoding; }

#define UNITYENGINE_TEXTASSET_ENCODINGUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1506ED30)

namespace UnityEngine
{
	inline static constexpr unsigned int TextAsset_EncodingUtility_TypeDefinitionIndex = 52416;

	class TextAsset_EncodingUtility : public ::System::Object
	{
	public:
		static ::System::Text::Encoding** StaticGet_targetEncoding()
		{
			return (::System::Text::Encoding**)Il2CppClass::FromTypeDefinitionIndex(TextAsset_EncodingUtility_TypeDefinitionIndex)->GetStaticField(0x2A458, 2);
		}
		static ::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::System::Text::Encoding*>>** StaticGet_encodingLookup()
		{
			return (::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::Il2CppArray<::System::Byte>*, ::System::Text::Encoding*>>**)Il2CppClass::FromTypeDefinitionIndex(TextAsset_EncodingUtility_TypeDefinitionIndex)->GetStaticField(0x2A460, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTASSET_ENCODINGUTILITY__CCTOR_OFFSET))();
		}
	};
}
