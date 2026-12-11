#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/PerformanceHint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define CHOCDINO_UIFX_FILTERS_GETMAXIUMUMTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0xD7FD910)
#define CHOCDINO_UIFX_FILTERS_GETMONITORRESOLUTION_OFFSET UNITYSDK_OFFSET(0xD7EA9A0)
#define CHOCDINO_UIFX_FILTERS__CTOR_OFFSET UNITYSDK_OFFSET(0xD81F6A0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int Filters_TypeDefinitionIndex = 57945;

	class Filters : public ::System::Object
	{
	public:
		static ::ChocDino::UIFX::PerformanceHint* StaticGet_PerfHint()
		{
			return (::ChocDino::UIFX::PerformanceHint*)Il2CppClass::FromTypeDefinitionIndex(Filters_TypeDefinitionIndex)->GetStaticField(0x9874, 1);
		}
		static ::System::Int32* StaticGet_LimitTextureResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Filters_TypeDefinitionIndex)->GetStaticField(0x9878, 1);
		}
		// static const ::ChocDino::UIFX::PerformanceHint PerfHint_Low = 0x5; // 0x0
		// static const ::ChocDino::UIFX::PerformanceHint PerfHint_Default = 0x0; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERS__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Vector2Int GetMonitorResolution()
		{
			return ((::UnityEngine::Vector2Int(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERS_GETMONITORRESOLUTION_OFFSET))();
		}

		static ::System::Int32 GetMaxiumumTextureSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERS_GETMAXIUMUMTEXTURESIZE_OFFSET))();
		}
	};
}
