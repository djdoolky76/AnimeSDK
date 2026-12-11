#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_SubMeshUI; }
namespace TMPro { class TextMeshProUGUI; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class IMeshModifier; }

#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_APPLYMESHMODIFIERS_OFFSET UNITYSDK_OFFSET(0xD838FE0)
#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD838D30)
#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD838D80)
#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD838590)
#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD838E20)
#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD839460)
#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_ONTEXTGEOMERYREBUILT_OFFSET UNITYSDK_OFFSET(0xD8392C0)
#define CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xD838F00)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TextMeshProMeshModifier_TypeDefinitionIndex = 60769;

	class TextMeshProMeshModifier : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::UnityEngine::UI::Graphic* _graphic; // 0x20
		::TMPro::TextMeshProUGUI* _textMeshPro; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::UI::IMeshModifier*>* _modifiers; // 0x30
		::System::Collections::Generic::List_1<::TMPro::TMP_SubMeshUI*>* _subMeshes; // 0x38
		::UnityEngine::Mesh* _processMesh; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void ModifyMesh(::System::Collections::Generic::List_1<::UnityEngine::UI::IMeshModifier*>* E35A5A6B74C76448, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::CanvasRenderer* A975FC3799B30C56)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UI::IMeshModifier*>*, ::UnityEngine::Mesh*, ::UnityEngine::CanvasRenderer*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_MODIFYMESH_OFFSET))(this, E35A5A6B74C76448, F4EB4AC59F63464E, A975FC3799B30C56);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_AWAKE_OFFSET))(this);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_ONDISABLE_OFFSET))(this);
		}

		::System::Void ApplyMeshModifiers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_APPLYMESHMODIFIERS_OFFSET))(this);
		}

		::System::Void OnTextGeomeryRebuilt(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_ONTEXTGEOMERYREBUILT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTMESHPROMESHMODIFIER_ONENABLE_OFFSET))(this);
		}
	};
}
