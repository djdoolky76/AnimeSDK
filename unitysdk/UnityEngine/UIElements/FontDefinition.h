#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Font; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1522E610)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x1522E540)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_FROMFONT_OFFSET UNITYSDK_OFFSET(0x1522E9F0)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_FROMOBJECT_OFFSET UNITYSDK_OFFSET(0x1522E870)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_FROMSDFFONT_OFFSET UNITYSDK_OFFSET(0x1522EA00)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1522E760)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_GET_FONTASSET_OFFSET UNITYSDK_OFFSET(0x1522E740)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_GET_FONT_OFFSET UNITYSDK_OFFSET(0x1522E750)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1522E480)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1522EAC0)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1522E6B0)
#define UNITYENGINE_UIELEMENTS_FONTDEFINITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1522EA10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FontDefinition_TypeDefinitionIndex = 48892;

	struct alignas(8) FontDefinition
	{
		::UnityEngine::Font* m_Font; // 0x10
		::UnityEngine::TextCore::Text::FontAsset* m_FontAsset; // 0x18

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::FontDefinition FCE701EDA934F910, ::UnityEngine::UIElements::FontDefinition EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::FontDefinition, ::UnityEngine::UIElements::FontDefinition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::UnityEngine::TextCore::Text::FontAsset* get_fontAsset()
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_GET_FONTASSET_OFFSET))(this);
		}

		::UnityEngine::Font* get_font()
		{
			return ((::UnityEngine::Font*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_GET_FONT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::FontDefinition FromObject(::System::Object* E6305A864FEE47A4)
		{
			return ((::UnityEngine::UIElements::FontDefinition(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_FROMOBJECT_OFFSET))(E6305A864FEE47A4);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::FontDefinition EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::FontDefinition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::FontDefinition FCE701EDA934F910, ::UnityEngine::UIElements::FontDefinition EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::FontDefinition, ::UnityEngine::UIElements::FontDefinition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::UnityEngine::UIElements::FontDefinition FromSDFFont(::UnityEngine::TextCore::Text::FontAsset* F90DB48AA708249E)
		{
			return ((::UnityEngine::UIElements::FontDefinition(*)(::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_FROMSDFFONT_OFFSET))(F90DB48AA708249E);
		}
		*/

		/*
		static ::UnityEngine::UIElements::FontDefinition FromFont(::UnityEngine::Font* F90DB48AA708249E)
		{
			return ((::UnityEngine::UIElements::FontDefinition(*)(::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FONTDEFINITION_FROMFONT_OFFSET))(F90DB48AA708249E);
		}
		*/
	};
}
