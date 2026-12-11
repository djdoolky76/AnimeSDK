#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class LongField; }

#define UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x15304630)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_CLAMPMINMAXLONGVALUE_OFFSET UNITYSDK_OFFSET(0x153049A0)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_GET_ALLOWEDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x153045F0)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_GET_PARENTLONGFIELD_OFFSET UNITYSDK_OFFSET(0x15304580)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x15304A40)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x153049F0)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x153041A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int LongField_LongInput_TypeDefinitionIndex = 49439;

	class LongField_LongInput
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::LongField* get_parentLongField()
		{
			return ((::UnityEngine::UIElements::LongField*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_GET_PARENTLONGFIELD_OFFSET))(this);
		}

		::System::String* get_allowedCharacters()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_GET_ALLOWEDCHARACTERS_OFFSET))(this);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Int64 EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::Int64 ClampMinMaxLongValue(::System::Int64 E69F8B4C6AF52AF6, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_CLAMPMINMAXLONGVALUE_OFFSET))(this, E69F8B4C6AF52AF6, E195662459BB85EA);
		}

		::System::String* ValueToString(::System::Int64 EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Int64 StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Int64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_LONGINPUT_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}
	};
}
