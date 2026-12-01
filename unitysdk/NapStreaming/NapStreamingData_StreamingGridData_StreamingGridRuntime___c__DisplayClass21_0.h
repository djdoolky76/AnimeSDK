#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace NapStreaming { class NapStreamingData_StreamingGridData_StreamingGridRuntime; }
namespace UnityEngine { class Object; }

#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12916D40)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS21_0__SWITCHTOHLOD_B__0_OFFSET UNITYSDK_OFFSET(0x12916D50)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS21_0__SWITCHTOHLOD_B__1_OFFSET UNITYSDK_OFFSET(0x12916D90)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingData_StreamingGridData_StreamingGridRuntime___c__DisplayClass21_0_TypeDefinitionIndex = 87206;

	class NapStreamingData_StreamingGridData_StreamingGridRuntime___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::NapStreaming::NapStreamingData_StreamingGridData_StreamingGridRuntime* __4__this; // 0x10
		::System::Int32 loadVersion; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _SwitchToHLOD_b__0(::UnityEngine::Object* o, ::Foundation::AssetRequestHandle a)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS21_0__SWITCHTOHLOD_B__0_OFFSET))(this, o, a);
		}

		::System::Void _SwitchToHLOD_b__1(::UnityEngine::Object* o, ::Foundation::AssetRequestHandle a)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STREAMINGGRIDRUNTIME___C__DISPLAYCLASS21_0__SWITCHTOHLOD_B__1_OFFSET))(this, o, a);
		}
	};
}
