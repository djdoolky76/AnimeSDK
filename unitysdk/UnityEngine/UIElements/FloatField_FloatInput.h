#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class FloatField; }

#define UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x15245770)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_GET_ALLOWEDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x15245730)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_GET_PARENTFLOATFIELD_OFFSET UNITYSDK_OFFSET(0x152456C0)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x15245BF0)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x15245B40)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x152454F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FloatField_FloatInput_TypeDefinitionIndex = 48967;

	class FloatField_FloatInput
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::FloatField* get_parentFloatField()
		{
			return ((::UnityEngine::UIElements::FloatField*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_GET_PARENTFLOATFIELD_OFFSET))(this);
		}

		::System::String* get_allowedCharacters()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_GET_ALLOWEDCHARACTERS_OFFSET))(this);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Single EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::String* ValueToString(::System::Single EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Single StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_FLOATINPUT_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}
	};
}
