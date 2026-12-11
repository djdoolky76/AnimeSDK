#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LookDevEnviroSetting;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EnviroSkyNew; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG::Render { class DayTimeUtil; }

#define LOOKDEVENVIROUTILITIES_GETALLPROFILENAME_OFFSET UNITYSDK_OFFSET(0xA00DF60)
#define LOOKDEVENVIROUTILITIES_GETDEFAULTPROFILENAME_OFFSET UNITYSDK_OFFSET(0xA00DBD0)
#define LOOKDEVENVIROUTILITIES_GETENVIROPROFILE_OFFSET UNITYSDK_OFFSET(0xA00D900)
#define LOOKDEVENVIROUTILITIES_GETENVIROSETTINGPATH_OFFSET UNITYSDK_OFFSET(0xA00DD60)
#define LOOKDEVENVIROUTILITIES_GET_DAYTIMEUTIL_OFFSET UNITYSDK_OFFSET(0xA00DEA0)
#define LOOKDEVENVIROUTILITIES_GET_ENVIROSKY_OFFSET UNITYSDK_OFFSET(0xA00DB20)
#define LOOKDEVENVIROUTILITIES_GET_SETTING_OFFSET UNITYSDK_OFFSET(0xA00DF50)
#define LOOKDEVENVIROUTILITIES_REFRESHSETTING_OFFSET UNITYSDK_OFFSET(0xA00DE10)
#define LOOKDEVENVIROUTILITIES_SETENVIROPROFILE_OFFSET UNITYSDK_OFFSET(0xA00D630)

inline static constexpr unsigned int LookDevEnviroUtilities_TypeDefinitionIndex = 23677;

class LookDevEnviroUtilities : public ::System::Object
{
public:
	static ::miHoYo::HYG::EnviroSkyNew** StaticGet__enviroSky()
	{
		return (::miHoYo::HYG::EnviroSkyNew**)Il2CppClass::FromTypeDefinitionIndex(LookDevEnviroUtilities_TypeDefinitionIndex)->GetStaticField(0x9680, 2);
	}
	static ::LookDevEnviroSetting** StaticGet__setting()
	{
		return (::LookDevEnviroSetting**)Il2CppClass::FromTypeDefinitionIndex(LookDevEnviroUtilities_TypeDefinitionIndex)->GetStaticField(0x9688, 2);
	}
	static ::miHoYo::HYG::Render::DayTimeUtil** StaticGet__dayTimeUtil()
	{
		return (::miHoYo::HYG::Render::DayTimeUtil**)Il2CppClass::FromTypeDefinitionIndex(LookDevEnviroUtilities_TypeDefinitionIndex)->GetStaticField(0x9690, 2);
	}

	static ::System::Void SetEnviroProfile(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_SETENVIROPROFILE_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::String* GetDefaultProfileName()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_GETDEFAULTPROFILENAME_OFFSET))();
	}

	static ::miHoYo::HYG::EnviroSkyNew* get_EnviroSky()
	{
		return ((::miHoYo::HYG::EnviroSkyNew*(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_GET_ENVIROSKY_OFFSET))();
	}

	static ::System::String* GetEnviroSettingPath()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_GETENVIROSETTINGPATH_OFFSET))();
	}

	static ::System::Void RefreshSetting()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_REFRESHSETTING_OFFSET))();
	}

	static ::miHoYo::HYG::EnvironmentVolumeProfile* GetEnviroProfile(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::miHoYo::HYG::EnvironmentVolumeProfile*(*)(::System::String*))((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_GETENVIROPROFILE_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::miHoYo::HYG::Render::DayTimeUtil* get_DayTimeUtil()
	{
		return ((::miHoYo::HYG::Render::DayTimeUtil*(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_GET_DAYTIMEUTIL_OFFSET))();
	}

	static ::LookDevEnviroSetting* get_Setting()
	{
		return ((::LookDevEnviroSetting*(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_GET_SETTING_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::String*>* GetAllProfileName()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + LOOKDEVENVIROUTILITIES_GETALLPROFILENAME_OFFSET))();
	}
};
