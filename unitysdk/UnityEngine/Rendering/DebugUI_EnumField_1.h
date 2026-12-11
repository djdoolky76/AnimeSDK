#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine { class GUIContent; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_EnumField_1_TypeDefinitionIndex = 54597;

	template <typename T>
	class DebugUI_EnumField_1
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_s_NicifyRegEx()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(DebugUI_EnumField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<::UnityEngine::GUIContent*>* enumNames; // 0x0
		::Il2CppArray<::System::Int32>* m_EnumValues; // 0x0
	};
}
