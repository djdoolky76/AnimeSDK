#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace NapStreaming { class NapStreamingData_StreamingGridData_StandardStreamingGridRuntime; }
namespace UnityEngine { class Object; }

#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12916CB0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS6_0__SWITCHTOLOADING_B__0_OFFSET UNITYSDK_OFFSET(0x12916CC0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS6_0__SWITCHTOLOADING_B__1_OFFSET UNITYSDK_OFFSET(0x12916D00)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingData_StreamingGridData_StandardStreamingGridRuntime___c__DisplayClass6_0_TypeDefinitionIndex = 87200;

	class NapStreamingData_StreamingGridData_StandardStreamingGridRuntime___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::NapStreaming::NapStreamingData_StreamingGridData_StandardStreamingGridRuntime* __4__this; // 0x10
		::System::Int32 loadVersion; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _SwitchToLoading_b__0(::UnityEngine::Object* o, ::Foundation::AssetRequestHandle a)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS6_0__SWITCHTOLOADING_B__0_OFFSET))(this, o, a);
		}

		::System::Void _SwitchToLoading_b__1(::UnityEngine::Object* o, ::Foundation::AssetRequestHandle a)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___C__DISPLAYCLASS6_0__SWITCHTOLOADING_B__1_OFFSET))(this, o, a);
		}
	};
}
