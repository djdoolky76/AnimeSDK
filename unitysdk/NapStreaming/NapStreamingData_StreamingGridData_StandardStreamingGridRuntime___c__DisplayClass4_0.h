#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapStreaming { class NapStreamingData_StreamingGridData_StandardStreamingGridRuntime; }
namespace UnityEngine { class Object; }

#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x136B3F60)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS4_0__ONORIGINASSETLOADED_B__0_OFFSET UNITYSDK_OFFSET(0x136B3F70)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingData_StreamingGridData_StandardStreamingGridRuntime___c__DisplayClass4_0_TypeDefinitionIndex = 87201;

	class NapStreamingData_StreamingGridData_StandardStreamingGridRuntime___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::NapStreaming::NapStreamingData_StreamingGridData_StandardStreamingGridRuntime* __4__this; // 0x10
		::System::Int32 loadVersion; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnOriginAssetLoaded_b__0(::UnityEngine::Object* instance)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS4_0__ONORIGINASSETLOADED_B__0_OFFSET))(this, instance);
		}
	};
}
