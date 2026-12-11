#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_LOCALENVPROFILECONTEXT_GETLOCKTIME_OFFSET UNITYSDK_OFFSET(0xD349520)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_LOCALENVPROFILECONTEXT_GETPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xD349470)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_LOCALENVPROFILECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3495D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLocalEnvProfileRegister_LocalEnvProfileContext_TypeDefinitionIndex = 18157;

	class MonoLocalEnvProfileRegister_LocalEnvProfileContext : public ::System::Object
	{
	public:
		::System::String* Key; // 0x10
		::System::Boolean bApplyWhenEnable; // 0x18
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* profileReference; // 0x20
		::System::Boolean bFollowGlobalLockTime; // 0x28
		::System::Boolean bLockTime; // 0x29
		::System::Byte _padding1[0x2];
		::System::Single lockTime; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_LOCALENVPROFILECONTEXT__CTOR_OFFSET))(this);
		}

		::System::String* GetProfilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_LOCALENVPROFILECONTEXT_GETPROFILEPATH_OFFSET))(this);
		}

		::System::Single GetLockTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_LOCALENVPROFILECONTEXT_GETLOCKTIME_OFFSET))(this);
		}
	};
}
