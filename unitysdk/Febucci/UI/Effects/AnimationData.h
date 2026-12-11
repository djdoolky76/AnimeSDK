#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/ColorCurve.h"
#include "unitysdk/Febucci/UI/Effects/FloatCurve.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define FEBUCCI_UI_EFFECTS_ANIMATIONDATA_TRYCALCULATINGCOLOR_OFFSET UNITYSDK_OFFSET(0xD98B7C0)
#define FEBUCCI_UI_EFFECTS_ANIMATIONDATA_TRYCALCULATINGMATRIX_OFFSET UNITYSDK_OFFSET(0xD98B140)
#define FEBUCCI_UI_EFFECTS_ANIMATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD98ACC0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int AnimationData_TypeDefinitionIndex = 60071;

	class AnimationData : public ::System::Object
	{
	public:
		::Febucci::UI::Effects::FloatCurve movementX; // 0x10
		::Febucci::UI::Effects::FloatCurve movementY; // 0x28
		::Febucci::UI::Effects::FloatCurve movementZ; // 0x40
		::Febucci::UI::Effects::FloatCurve scaleX; // 0x58
		::Febucci::UI::Effects::FloatCurve scaleY; // 0x70
		::Febucci::UI::Effects::FloatCurve rotX; // 0x88
		::Febucci::UI::Effects::FloatCurve rotY; // 0xA0
		::Febucci::UI::Effects::FloatCurve rotZ; // 0xB8
		::Febucci::UI::Effects::ColorCurve colorCurve; // 0xD0
		::UnityEngine::Vector3 movement; // 0xE8
		::UnityEngine::Vector2 scale; // 0xF4
		::UnityEngine::Quaternion rot; // 0xFC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryCalculatingMatrix(::Febucci::UI::Core::CharacterData E145F5940744E463, ::System::Single B3E350981A8C310E, ::System::Single FA66E9B34EE3D92E, ::UnityEngine::Matrix4x4& EF4AF53544376F82, ::UnityEngine::Vector3& A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONDATA_TRYCALCULATINGMATRIX_OFFSET))(this, E145F5940744E463, B3E350981A8C310E, FA66E9B34EE3D92E, EF4AF53544376F82, A9B543FB0CE9D405);
		}

		::System::Boolean TryCalculatingColor(::Febucci::UI::Core::CharacterData E145F5940744E463, ::System::Single B3E350981A8C310E, ::System::Single FA66E9B34EE3D92E, ::UnityEngine::Color32& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::System::Single, ::System::Single, ::UnityEngine::Color32&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONDATA_TRYCALCULATINGCOLOR_OFFSET))(this, E145F5940744E463, B3E350981A8C310E, FA66E9B34EE3D92E, E82EDB15B6C516A7);
		}
	};
}
