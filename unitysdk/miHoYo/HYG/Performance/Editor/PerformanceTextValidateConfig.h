#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_A9D88EEC5133674E_OFFSET UNITYSDK_OFFSET(0xA9BAB80)
#define MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_AFA186C9E6485B2B_OFFSET UNITYSDK_OFFSET(0xA9BA7B0)
#define MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_EABD35C1DD0928E7_OFFSET UNITYSDK_OFFSET(0xA9BAA40)
#define MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_EBD0CFCCF7FBE0FB_OFFSET UNITYSDK_OFFSET(0xA9BA900)
#define MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BA620)

namespace miHoYo::HYG::Performance::Editor
{
	inline static constexpr unsigned int PerformanceTextValidateConfig_TypeDefinitionIndex = 434;

	class PerformanceTextValidateConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Boolean checkEmpty; // 0x18
		::System::Boolean checkBrackets; // 0x19
		::System::Boolean checkIllegalCharacters; // 0x1A
		::System::Byte _padding0[0x5];
		::System::String* illegalChars; // 0x20
		::System::Boolean ignoreTemplateGraphs; // 0x28
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* ignoreGraphs; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* ignoreNodes; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG__CTOR_OFFSET))(this);
		}

		::System::String* AFA186C9E6485B2B(::System::UInt64 B76110882584AC70, ::System::UInt32 AB8D52812E9FAAEE)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_AFA186C9E6485B2B_OFFSET))(this, B76110882584AC70, AB8D52812E9FAAEE);
		}

		::System::Boolean EBD0CFCCF7FBE0FB(::System::UInt64 B76110882584AC70)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_EBD0CFCCF7FBE0FB_OFFSET))(this, B76110882584AC70);
		}

		::System::String* EABD35C1DD0928E7(::System::UInt64 B76110882584AC70)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_EABD35C1DD0928E7_OFFSET))(this, B76110882584AC70);
		}

		::System::Boolean A9D88EEC5133674E(::System::UInt64 B76110882584AC70, ::System::UInt32 AB8D52812E9FAAEE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_A9D88EEC5133674E_OFFSET))(this, B76110882584AC70, AB8D52812E9FAAEE);
		}
	};
}
