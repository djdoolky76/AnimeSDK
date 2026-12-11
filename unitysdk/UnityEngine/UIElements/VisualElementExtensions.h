#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class IManipulator; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_ADDMANIPULATOR_OFFSET UNITYSDK_OFFSET(0x151F1B10)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_CHANGECOORDINATESTO_OFFSET UNITYSDK_OFFSET(0x151F6080)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0x151F5F80)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_REMOVEMANIPULATOR_OFFSET UNITYSDK_OFFSET(0x151F5EF0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_STRETCHTOPARENTSIZE_OFFSET UNITYSDK_OFFSET(0x151F60A0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_WORLDTOLOCAL_1_OFFSET UNITYSDK_OFFSET(0x151D0990)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0x151D0AD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementExtensions_TypeDefinitionIndex = 48715;

	class VisualElementExtensions : public ::System::Object
	{
	public:
		static ::System::Void RemoveManipulator(::UnityEngine::UIElements::VisualElement* BCB0FC65D5789223, ::UnityEngine::UIElements::IManipulator* B1D8EB6842115D69)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IManipulator*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_REMOVEMANIPULATOR_OFFSET))(BCB0FC65D5789223, B1D8EB6842115D69);
		}

		static ::System::Void AddManipulator(::UnityEngine::UIElements::VisualElement* BCB0FC65D5789223, ::UnityEngine::UIElements::IManipulator* B1D8EB6842115D69)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IManipulator*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_ADDMANIPULATOR_OFFSET))(BCB0FC65D5789223, B1D8EB6842115D69);
		}

		static ::UnityEngine::Rect WorldToLocal(::UnityEngine::UIElements::VisualElement* BCB0FC65D5789223, ::UnityEngine::Rect AE218F7B6DB3A24C)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_WORLDTOLOCAL_OFFSET))(BCB0FC65D5789223, AE218F7B6DB3A24C);
		}

		static ::UnityEngine::Vector2 LocalToWorld(::UnityEngine::UIElements::VisualElement* BCB0FC65D5789223, ::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_LOCALTOWORLD_OFFSET))(BCB0FC65D5789223, A1602CC9D020D358);
		}

		static ::UnityEngine::Vector2 ChangeCoordinatesTo(::UnityEngine::UIElements::VisualElement* FB7E3A88246FD4A5, ::UnityEngine::UIElements::VisualElement* BBF0633549F8E249, ::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_CHANGECOORDINATESTO_OFFSET))(FB7E3A88246FD4A5, BBF0633549F8E249, F9EF1CDB5AE4F0DF);
		}

		static ::System::Void StretchToParentSize(::UnityEngine::UIElements::VisualElement* AAEFF966B5181642)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_STRETCHTOPARENTSIZE_OFFSET))(AAEFF966B5181642);
		}

		static ::UnityEngine::Vector2 WorldToLocal_1(::UnityEngine::UIElements::VisualElement* BCB0FC65D5789223, ::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTEXTENSIONS_WORLDTOLOCAL_1_OFFSET))(BCB0FC65D5789223, A1602CC9D020D358);
		}
	};
}
