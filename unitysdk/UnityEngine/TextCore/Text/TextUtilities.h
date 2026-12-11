#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTUTILITIES_GETHASHCODECASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x150E5930)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTUTILITIES_TOUPPERFAST_OFFSET UNITYSDK_OFFSET(0x150F07A0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTUTILITIES_UINTTOSTRING_OFFSET UNITYSDK_OFFSET(0x150F07E0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextUtilities_TypeDefinitionIndex = 57740;

	class TextUtilities : public ::System::Object
	{
	public:
		static ::System::Char ToUpperFast(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Char(*)(::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTUTILITIES_TOUPPERFAST_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::String* UintToString(::System::Collections::Generic::List_1<::System::UInt32>* AB9A645BCB7D1540)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTUTILITIES_UINTTOSTRING_OFFSET))(AB9A645BCB7D1540);
		}

		static ::System::Int32 GetHashCodeCaseInSensitive(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTUTILITIES_GETHASHCODECASEINSENSITIVE_OFFSET))(F26414C46C419C55);
		}
	};
}
