#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class DoubleField; }

#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x151E62B0)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_GET_ALLOWEDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x151E6270)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_GET_PARENTDOUBLEFIELD_OFFSET UNITYSDK_OFFSET(0x151E6200)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x151E6670)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x151E65C0)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x151E60F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DoubleField_DoubleInput_TypeDefinitionIndex = 48640;

	class DoubleField_DoubleInput
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::DoubleField* get_parentDoubleField()
		{
			return ((::UnityEngine::UIElements::DoubleField*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_GET_PARENTDOUBLEFIELD_OFFSET))(this);
		}

		::System::String* get_allowedCharacters()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_GET_ALLOWEDCHARACTERS_OFFSET))(this);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Double EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::String* ValueToString(::System::Double EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Double StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Double(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_DOUBLEINPUT_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}
	};
}
