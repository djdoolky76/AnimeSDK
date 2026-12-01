#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapStreaming { class NapStreamingData_StreamingGridData_StreamingGridRuntime; }
namespace UnityEngine { class Object; }

#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC94B340)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS17_0__ONHLODASSETLOADED_B__0_OFFSET UNITYSDK_OFFSET(0xC94B350)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingData_StreamingGridData_StreamingGridRuntime___c__DisplayClass17_0_TypeDefinitionIndex = 87205;

	class NapStreamingData_StreamingGridData_StreamingGridRuntime___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::NapStreaming::NapStreamingData_StreamingGridData_StreamingGridRuntime* __4__this; // 0x10
		::System::Int32 loadVersion; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnHLODAssetLoaded_b__0(::UnityEngine::Object* instance)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS17_0__ONHLODASSETLOADED_B__0_OFFSET))(this, instance);
		}
	};
}
