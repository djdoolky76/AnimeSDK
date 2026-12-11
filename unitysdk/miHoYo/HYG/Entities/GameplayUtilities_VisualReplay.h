#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GizmosCat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class Action_6; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWARROW_OFFSET UNITYSDK_OFFSET(0x9B95F00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWBOX_OFFSET UNITYSDK_OFFSET(0x9B95BC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWLABEL_OFFSET UNITYSDK_OFFSET(0x9B960D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x9B95D60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWSPHERE_OFFSET UNITYSDK_OFFSET(0x9B95A40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_VisualReplay_TypeDefinitionIndex = 22337;

	class GameplayUtilities_VisualReplay : public ::System::Object
	{
	public:
		static ::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color>** StaticGet_DrawLineHandler()
		{
			return (::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_VisualReplay_TypeDefinitionIndex)->GetStaticField(0x8EF0, 2);
		}
		static ::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color>** StaticGet_DrawSphereHandler()
		{
			return (::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_VisualReplay_TypeDefinitionIndex)->GetStaticField(0x8EF8, 2);
		}
		static ::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::System::String*, ::UnityEngine::Color>** StaticGet_DrawLabelHandler()
		{
			return (::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::System::String*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_VisualReplay_TypeDefinitionIndex)->GetStaticField(0x8F00, 2);
		}
		static ::System::Action_6<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color>** StaticGet_DrawArrowHandler()
		{
			return (::System::Action_6<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_VisualReplay_TypeDefinitionIndex)->GetStaticField(0x8F08, 2);
		}
		static ::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color>** StaticGet_DrawBoxHandler()
		{
			return (::System::Action_5<::System::UInt64, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_VisualReplay_TypeDefinitionIndex)->GetStaticField(0x8F10, 2);
		}

		static ::System::Void DrawSphere(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::GizmosCat AF949F9195C8A1B0, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWSPHERE_OFFSET))(EE32B1CCBFAD5A5B, AF949F9195C8A1B0, FDA3051A4860F5DD, AD4685B9D31C01D3, E82EDB15B6C516A7);
		}

		static ::System::Void DrawBox(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::GizmosCat AF949F9195C8A1B0, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F0C4195D45FF4AC5, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWBOX_OFFSET))(EE32B1CCBFAD5A5B, AF949F9195C8A1B0, FDA3051A4860F5DD, F0C4195D45FF4AC5, E82EDB15B6C516A7);
		}

		static ::System::Void DrawLine(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::GizmosCat AF949F9195C8A1B0, ::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWLINE_OFFSET))(EE32B1CCBFAD5A5B, AF949F9195C8A1B0, F4191CE07968336A, F057CEE851D2D769, E82EDB15B6C516A7);
		}

		static ::System::Void DrawArrow(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::GizmosCat AF949F9195C8A1B0, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Single A766843D968F3F74, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWARROW_OFFSET))(EE32B1CCBFAD5A5B, AF949F9195C8A1B0, AF78CCBDE604A425, BCE7ABB9696C7107, A766843D968F3F74, E82EDB15B6C516A7);
		}

		static ::System::Void DrawLabel(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::GizmosCat AF949F9195C8A1B0, ::UnityEngine::Vector3 AF78CCBDE604A425, ::System::String* A2844BA7B3ADC246, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GizmosCat, ::UnityEngine::Vector3, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_VISUALREPLAY_DRAWLABEL_OFFSET))(EE32B1CCBFAD5A5B, AF949F9195C8A1B0, AF78CCBDE604A425, A2844BA7B3ADC246, E82EDB15B6C516A7);
		}
	};
}
