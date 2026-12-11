#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class Volume; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { class IEnvProfileHolder; }

#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_CLEAR_OFFSET UNITYSDK_OFFSET(0x9C8F1B0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_CLONEFROM_OFFSET UNITYSDK_OFFSET(0x9C8AFA0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_DESTROY_OFFSET UNITYSDK_OFFSET(0x9C8AD20)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9C8CA20)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_GETLOCKTIME_OFFSET UNITYSDK_OFFSET(0x9C90DC0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_GET_TIMEOFDAY24_OFFSET UNITYSDK_OFFSET(0x9C8BCB0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_INITHOLDER_OFFSET UNITYSDK_OFFSET(0x9C8B160)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_INITPROFILE_OFFSET UNITYSDK_OFFSET(0x9C8F980)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_SETLOCKTIME_OFFSET UNITYSDK_OFFSET(0x9C913E0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x9C91820)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C8CE90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroSkyNew_EnvProfileSlice_TypeDefinitionIndex = 22692;

	class EnviroSkyNew_EnvProfileSlice : public ::System::Object
	{
	public:
		::miHoYo::HYG::IEnvProfileHolder* EnvProfileHolder; // 0x10
		::miHoYo::HYG::EnvironmentVolumeProfile* VolumeProfile; // 0x18
		::UnityEngine::Rendering::Volume* volume; // 0x20
		::System::Single _lockTime; // 0x28
		::System::Boolean FollowGlobalTime; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE__CTOR_OFFSET))(this);
		}

		::System::Single GetLockTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_GETLOCKTIME_OFFSET))(this);
		}

		::System::Void SetLockTime(::System::Single A1D734B6F4865BB0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_SETLOCKTIME_OFFSET))(this, A1D734B6F4865BB0);
		}

		::System::Void InitHolder(::miHoYo::HYG::IEnvProfileHolder* B7F81079A80109BA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::IEnvProfileHolder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_INITHOLDER_OFFSET))(this, B7F81079A80109BA);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_EVALUATE_OFFSET))(this);
		}

		::System::Void InitProfile(::miHoYo::HYG::EnvironmentVolumeProfile* F0369F9C2BD71885)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnvironmentVolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_INITPROFILE_OFFSET))(this, F0369F9C2BD71885);
		}

		::System::Void SetVolume(::UnityEngine::Rendering::Volume* BC0707353AA2542F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_SETVOLUME_OFFSET))(this, BC0707353AA2542F);
		}

		::System::Single get_TimeOfDay24()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_GET_TIMEOFDAY24_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_DESTROY_OFFSET))(this);
		}

		::System::Void Clear(::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_CLEAR_OFFSET))(this, FA66E9B34EE3D92E);
		}

		::System::Void CloneFrom(::miHoYo::HYG::EnviroSkyNew_EnvProfileSlice* BACB65BC18C3FD0D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnvProfileSlice*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVPROFILESLICE_CLONEFROM_OFFSET))(this, BACB65BC18C3FD0D);
		}
	};
}
