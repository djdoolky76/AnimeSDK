#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IntegerField; }

#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x151BF420)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_GET_ALLOWEDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x151BF3E0)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_GET_PARENTINTEGERFIELD_OFFSET UNITYSDK_OFFSET(0x151BF370)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x151BF7D0)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x151BF780)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x151BF130)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IntegerField_IntegerInput_TypeDefinitionIndex = 48543;

	class IntegerField_IntegerInput
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::IntegerField* get_parentIntegerField()
		{
			return ((::UnityEngine::UIElements::IntegerField*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_GET_PARENTINTEGERFIELD_OFFSET))(this);
		}

		::System::String* get_allowedCharacters()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_GET_ALLOWEDCHARACTERS_OFFSET))(this);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Int32 EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::String* ValueToString(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Int32 StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_INTEGERINPUT_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}
	};
}
