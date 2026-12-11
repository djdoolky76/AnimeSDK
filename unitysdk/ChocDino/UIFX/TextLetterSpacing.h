#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/UICharInfo.h"
#include "unitysdk/UnityEngine/UILineInfo.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_TEXTLETTERSPACING_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0xD7F7EE0)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_GET_LETTERSPACING_OFFSET UNITYSDK_OFFSET(0xD7F7FE0)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD7F7EB0)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_GET_TEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7F7FF0)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xD7F9090)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD7F80B0)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD7F8F60)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7F9080)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_SET_LETTERSPACING_OFFSET UNITYSDK_OFFSET(0xD7F7EC0)
#define CHOCDINO_UIFX_TEXTLETTERSPACING_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD7F90F0)
#define CHOCDINO_UIFX_TEXTLETTERSPACING__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7F8F70)
#define CHOCDINO_UIFX_TEXTLETTERSPACING__CTOR_OFFSET UNITYSDK_OFFSET(0xD7F8FA0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TextLetterSpacing_TypeDefinitionIndex = 57854;

	class TextLetterSpacing : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::Il2CppArray<::UnityEngine::UIVertex>** StaticGet_s_vt()
		{
			return (::Il2CppArray<::UnityEngine::UIVertex>**)Il2CppClass::FromTypeDefinitionIndex(TextLetterSpacing_TypeDefinitionIndex)->GetStaticField(0x212B8, 2);
		}
		::System::Single _letterSpacing; // 0x20
		::System::Single _strength; // 0x24
		::UnityEngine::UI::Text* _text; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>* _charList; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>* _lineList; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING__CTOR_OFFSET))(this);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void set_LetterSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_SET_LETTERSPACING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_LetterSpacing()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_GET_LETTERSPACING_OFFSET))(this);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_FORCEUPDATE_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_MODIFYMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::UnityEngine::UI::Text* get_TextComponent()
		{
			return ((::UnityEngine::UI::Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_GET_TEXTCOMPONENT_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_ONDISABLE_OFFSET))(this);
		}

		::System::Void ModifyMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_MODIFYMESH_1_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTLETTERSPACING_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
