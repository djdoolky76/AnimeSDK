#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"

namespace System { class String; }

#define VLB_PLATFORMHELPER_GETCURRENTPLATFORMSUFFIX_OFFSET UNITYSDK_OFFSET(0x153593B0)
#define VLB_PLATFORMHELPER_GETPLATFORMSUFFIX_OFFSET UNITYSDK_OFFSET(0x1536D460)
#define VLB_PLATFORMHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x1536D450)

namespace VLB
{
	inline static constexpr unsigned int PlatformHelper_TypeDefinitionIndex = 59100;

	class PlatformHelper : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_PLATFORMHELPER__CTOR_OFFSET))(this);
		}

		static ::System::String* GetCurrentPlatformSuffix()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + VLB_PLATFORMHELPER_GETCURRENTPLATFORMSUFFIX_OFFSET))();
		}

		static ::System::String* GetPlatformSuffix(::UnityEngine::RuntimePlatform B15092996BE14091)
		{
			return ((::System::String*(*)(::UnityEngine::RuntimePlatform))((::PBYTE)hIl2Cpp + VLB_PLATFORMHELPER_GETPLATFORMSUFFIX_OFFSET))(B15092996BE14091);
		}
	};
}
