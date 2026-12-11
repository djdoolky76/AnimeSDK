#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/FontDefinition.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace System { class Object; }
namespace UnityEngine { class Font; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15203200)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x15203120)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152032A0)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x151C5BC0)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x151C5B90)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x152030A0)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15203110)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x152030C0)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x152032C0)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x152032D0)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_5_OFFSET UNITYSDK_OFFSET(0x15203100)
#define UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0x152030E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleFontDefinition_TypeDefinitionIndex = 48773;

	struct alignas(4) StyleFontDefinition
	{
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::FontDefinition m_Value; // 0x18

		::System::Void _ctor(::UnityEngine::TextCore::Text::FontAsset* F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::FontDefinition F90DB48AA708249E, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FontDefinition, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_1_OFFSET))(this, F90DB48AA708249E, B62179664679D319);
		}

		::System::Void _ctor_2(::UnityEngine::UIElements::FontDefinition F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FontDefinition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_2_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void _ctor_3(::UnityEngine::Font* F90DB48AA708249E, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_3_OFFSET))(this, F90DB48AA708249E, B62179664679D319);
		}

		::System::Void _ctor_4(::UnityEngine::Font* F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_4_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void _ctor_5(::UnityEngine::TextCore::Text::FontAsset* F90DB48AA708249E, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::FontAsset*, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION__CTOR_5_OFFSET))(this, F90DB48AA708249E, B62179664679D319);
		}

		/*
		static ::UnityEngine::UIElements::StyleFontDefinition op_Implicit(::UnityEngine::UIElements::FontDefinition F90DB48AA708249E)
		{
			return ((::UnityEngine::UIElements::StyleFontDefinition(*)(::UnityEngine::UIElements::FontDefinition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_OP_IMPLICIT_OFFSET))(F90DB48AA708249E);
		}
		*/

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_GET_KEYWORD_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::StyleFontDefinition EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleFontDefinition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::UIElements::FontDefinition get_value()
		{
			return ((::UnityEngine::UIElements::FontDefinition(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONTDEFINITION_GET_VALUE_OFFSET))(this);
		}
	};
}
