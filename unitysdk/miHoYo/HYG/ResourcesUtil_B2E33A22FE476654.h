#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_RESOURCESUTIL_B2E33A22FE476654_AC61266F3ED8A5F8_OFFSET UNITYSDK_OFFSET(0x6AA1730)
#define MIHOYO_HYG_RESOURCESUTIL_B2E33A22FE476654__CTOR_OFFSET UNITYSDK_OFFSET(0x6A9F330)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourcesUtil_B2E33A22FE476654_TypeDefinitionIndex = 33199;

	class ResourcesUtil_B2E33A22FE476654 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* E5CD4A640A418B97; // 0x10
		::System::Object* A887F9E0204CEED3; // 0x18
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x20
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::UnityEngine::GameObject*>>* E21AECCC2BE6CBA0; // 0x28
		::System::UInt32 A8641AFB2F850245; // 0x30
		::System::Boolean EA4F97DD668BF1E6; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_B2E33A22FE476654__CTOR_OFFSET))(this);
		}

		::System::Void AC61266F3ED8A5F8(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_B2E33A22FE476654_AC61266F3ED8A5F8_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}
	};
}
