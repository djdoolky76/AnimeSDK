#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ComplianceScene; }
namespace MiHoYo::SDK { class HoYoPassScene; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_ABTESTCONFIG_8C0F88A4D88E1503__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD29B0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AbTestConfig_8C0F88A4D88E1503_TypeDefinitionIndex = 44806;

	class AbTestConfig_8C0F88A4D88E1503 : public ::System::Object
	{
	public:
		::System::String* app_id; // 0x10
		::System::String* app_key; // 0x18
		::MiHoYo::SDK::HoYoPassScene* hoyopass_scene; // 0x20
		::MiHoYo::SDK::ComplianceScene* compliance_scene; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* enable_envs; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ABTESTCONFIG_8C0F88A4D88E1503__CTOR_OFFSET))(this);
		}
	};
}
