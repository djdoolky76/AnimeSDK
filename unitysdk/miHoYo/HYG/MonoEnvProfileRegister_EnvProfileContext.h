#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ReflectionProbe; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xCC57520)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GETBINDPROBES_OFFSET UNITYSDK_OFFSET(0xCC573C0)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GETLOCKTIME_OFFSET UNITYSDK_OFFSET(0xCC576B0)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GETPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xCC57600)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GET_PROFILE_OFFSET UNITYSDK_OFFSET(0xCC57470)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xCC57760)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoEnvProfileRegister_EnvProfileContext_TypeDefinitionIndex = 15760;

	class MonoEnvProfileRegister_EnvProfileContext : public ::System::Object
	{
	public:
		::System::String* Key; // 0x10
		::System::Boolean bApplyWhenEnable; // 0x18
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* profileReference; // 0x20
		::System::Boolean bLockTime; // 0x28
		::System::Byte _padding1[0x3];
		::System::Single lockTime; // 0x2C
		::System::Boolean bLerp; // 0x30
		::System::Byte _padding2[0x3];
		::System::Single Duration; // 0x34
		::System::Boolean bAutoCollectionProbes; // 0x38
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* BindProbes; // 0x40
		::miHoYo::HYG::EnvironmentVolumeProfile* _profile; // 0x48
		::System::UInt32 _loadProfileHandle; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* GetBindProbes()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GETBINDPROBES_OFFSET))(this);
		}

		::miHoYo::HYG::EnvironmentVolumeProfile* get_Profile()
		{
			return ((::miHoYo::HYG::EnvironmentVolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GET_PROFILE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_CLEAR_OFFSET))(this);
		}

		::System::String* GetProfilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GETPROFILEPATH_OFFSET))(this);
		}

		::System::Single GetLockTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ENVPROFILECONTEXT_GETLOCKTIME_OFFSET))(this);
		}
	};
}
