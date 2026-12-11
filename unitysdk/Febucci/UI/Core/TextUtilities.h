#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class AnimationCurve; }

#define FEBUCCI_UI_CORE_TEXTUTILITIES_CALCULATECURVEDURATION_OFFSET UNITYSDK_OFFSET(0xD992340)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_GETMIDDLEPOS_OFFSET UNITYSDK_OFFSET(0xD98C8C0)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_GET_FAKERANDOMS_OFFSET UNITYSDK_OFFSET(0xD992530)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD9925A0)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_LERPUNCLAMPED_1_OFFSET UNITYSDK_OFFSET(0xD98C960)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xD9923C0)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_MOVECHAR_OFFSET UNITYSDK_OFFSET(0xD98E3D0)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_ROTATEAROUND_OFFSET UNITYSDK_OFFSET(0xD992230)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_ROTATECHAR_1_OFFSET UNITYSDK_OFFSET(0xD992A70)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_ROTATECHAR_OFFSET UNITYSDK_OFFSET(0xD992820)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_SETCHAR_OFFSET UNITYSDK_OFFSET(0xD992540)
#define FEBUCCI_UI_CORE_TEXTUTILITIES_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xD992A20)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TextUtilities_TypeDefinitionIndex = 60113;

	class TextUtilities : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_fakeRandoms()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(TextUtilities_TypeDefinitionIndex)->GetStaticField(0x9600, 2);
		}
		static ::System::Boolean* StaticGet_initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TextUtilities_TypeDefinitionIndex)->GetStaticField(0x6DE8, 1);
		}
		// static const ::System::Int32 verticesPerChar = 0x4; // 0x0
		// static const ::System::Int32 fakeRandomsCount = 0x19; // 0x0

		static ::UnityEngine::Vector3 GetMiddlePos(::Il2CppArray<::UnityEngine::Vector3>* A3497B133B82518D)
		{
			return ((::UnityEngine::Vector3(*)(::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_GETMIDDLEPOS_OFFSET))(A3497B133B82518D);
		}

		static ::UnityEngine::Vector3 RotateAround(::UnityEngine::Vector3 A3497B133B82518D, ::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Single E222180FEBF093D7)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_ROTATEAROUND_OFFSET))(A3497B133B82518D, FDA3051A4860F5DD, E222180FEBF093D7);
		}

		static ::System::Single CalculateCurveDuration(::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Single(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_CALCULATECURVEDURATION_OFFSET))(FF7CBD80374EBF06);
		}

		static ::System::Void LerpUnclamped(::Il2CppArray<::UnityEngine::Color32>* BE7D901A7966487C, ::UnityEngine::Color32 A729875DF9D84702, ::System::Single B66F9FC1A72B807F)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Color32>*, ::UnityEngine::Color32, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_LERPUNCLAMPED_OFFSET))(BE7D901A7966487C, A729875DF9D84702, B66F9FC1A72B807F);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* get_FakeRandoms()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_GET_FAKERANDOMS_OFFSET))();
		}

		static ::System::Void SetChar(::Il2CppArray<::UnityEngine::Vector3>* A3497B133B82518D, ::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_SETCHAR_OFFSET))(A3497B133B82518D, AF78CCBDE604A425);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_INITIALIZE_OFFSET))();
		}

		static ::System::Void RotateChar(::Il2CppArray<::UnityEngine::Vector3>* A3497B133B82518D, ::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_ROTATECHAR_OFFSET))(A3497B133B82518D, F94EBBF50F4E7D67);
		}

		static ::System::Void MoveChar(::Il2CppArray<::UnityEngine::Vector3>* A3497B133B82518D, ::UnityEngine::Vector3 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_MOVECHAR_OFFSET))(A3497B133B82518D, BCE7ABB9696C7107);
		}

		static ::System::Void LerpUnclamped_1(::Il2CppArray<::UnityEngine::Vector3>* A3497B133B82518D, ::UnityEngine::Vector3 A729875DF9D84702, ::System::Single B66F9FC1A72B807F)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_LERPUNCLAMPED_1_OFFSET))(A3497B133B82518D, A729875DF9D84702, B66F9FC1A72B807F);
		}

		static ::System::Void SetColor(::Il2CppArray<::UnityEngine::Color32>* BE7D901A7966487C, ::UnityEngine::Color32 A729875DF9D84702)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Color32>*, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_SETCOLOR_OFFSET))(BE7D901A7966487C, A729875DF9D84702);
		}

		static ::System::Void RotateChar_1(::Il2CppArray<::UnityEngine::Vector3>* A3497B133B82518D, ::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector3 AEC1B72B2C624928)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TEXTUTILITIES_ROTATECHAR_1_OFFSET))(A3497B133B82518D, F94EBBF50F4E7D67, AEC1B72B2C624928);
		}
	};
}
