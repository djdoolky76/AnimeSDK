#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/SkinQuality.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class LODGroup; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace miHoYo::HYG { class LODConfig_NamedConfig; }
namespace miHoYo::HYG { class LODConfig_ObjectSizeConfig; }
namespace miHoYo::HYG { class LODConfig_Transition; }

#define MIHOYO_HYG_LODCONFIG_APPLYCREATURERUNTIMESCALE_OFFSET UNITYSDK_OFFSET(0xD2C8810)
#define MIHOYO_HYG_LODCONFIG_GETCREATURESIZECONFIG_OFFSET UNITYSDK_OFFSET(0xD2C7A40)
#define MIHOYO_HYG_LODCONFIG_GETCROPEFFECTSIZECONFIG_OFFSET UNITYSDK_OFFSET(0xD2C7D70)
#define MIHOYO_HYG_LODCONFIG_GETEFFECTLODDISTANCE_1_OFFSET UNITYSDK_OFFSET(0xD2C6000)
#define MIHOYO_HYG_LODCONFIG_GETEFFECTLODDISTANCE_OFFSET UNITYSDK_OFFSET(0xD2C5D70)
#define MIHOYO_HYG_LODCONFIG_GETNAMEDCONFIG_OFFSET UNITYSDK_OFFSET(0xD2C7730)
#define MIHOYO_HYG_LODCONFIG_GETOBJECTDISTANCES_OFFSET UNITYSDK_OFFSET(0xD2C78E0)
#define MIHOYO_HYG_LODCONFIG_GETOBJECTSIZECONFIG_OFFSET UNITYSDK_OFFSET(0xD2C62A0)
#define MIHOYO_HYG_LODCONFIG_GETRUNTIMEPLATFORM_OFFSET UNITYSDK_OFFSET(0xD2C6210)
#define MIHOYO_HYG_LODCONFIG_GETSKYOBJECTSIZECONFIG_OFFSET UNITYSDK_OFFSET(0xD2C7EB0)
#define MIHOYO_HYG_LODCONFIG_GETTEMPOBJECTSKINQUALITIES_OFFSET UNITYSDK_OFFSET(0xD2C8080)
#define MIHOYO_HYG_LODCONFIG_GETTRANSITION_OFFSET UNITYSDK_OFFSET(0xD2C81D0)
#define MIHOYO_HYG_LODCONFIG_ISINVALIDORZEROBOUNDS_OFFSET UNITYSDK_OFFSET(0xD2C8440)
#define MIHOYO_HYG_LODCONFIG_ISNAN_OFFSET UNITYSDK_OFFSET(0xD2C63E0)
#define MIHOYO_HYG_LODCONFIG_ISNEARLYZEROBOUNDS_OFFSET UNITYSDK_OFFSET(0xD2C7B80)
#define MIHOYO_HYG_LODCONFIG_ONCUSTOMSETUPMIHOYOLODLOADER_OFFSET UNITYSDK_OFFSET(0xD2C64C0)
#define MIHOYO_HYG_LODCONFIG_RUNTIMEINIT_OFFSET UNITYSDK_OFFSET(0xD2C7FF0)
#define MIHOYO_HYG_LODCONFIG_RUNTIMESETUPCREATURELOADER_OFFSET UNITYSDK_OFFSET(0xD2C8C20)
#define MIHOYO_HYG_LODCONFIG_SETCUSTOMSETUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xD2C5E20)
#define MIHOYO_HYG_LODCONFIG_SETUPLOADER_1_OFFSET UNITYSDK_OFFSET(0xD2C69E0)
#define MIHOYO_HYG_LODCONFIG_SETUPLOADER_OFFSET UNITYSDK_OFFSET(0xD2C7C60)
#define MIHOYO_HYG_LODCONFIG_TRYGETRUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0xD2C67A0)
#define MIHOYO_HYG_LODCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C5CA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LODConfig_TypeDefinitionIndex = 17916;

	class LODConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::LODConfig** StaticGet_Instance()
		{
			return (::miHoYo::HYG::LODConfig**)Il2CppClass::FromTypeDefinitionIndex(LODConfig_TypeDefinitionIndex)->GetStaticField(0x10A50, 2);
		}
		::UnityEngine::Bounds defaultBounds; // 0x18
		::Il2CppArray<::System::Object*>* objectSizeConfigs; // 0x30
		::Il2CppArray<::System::Object*>* creatureSizeConfigs; // 0x38
		::Il2CppArray<::System::Object*>* inSkyObjectSizeConfigs; // 0x40
		::Il2CppArray<::System::Object*>* CropEffectSizeConfigs; // 0x48
		::Il2CppArray<::System::Object*>* namedConfigs; // 0x50
		::System::Single effectLodDistancePC; // 0x58
		::System::Single effectLodDistanceMobile; // 0x5C
		::Il2CppArray<::System::Single>* _tmpArrDistances; // 0x60
		::Il2CppArray<::System::Int32>* _tmpSkinQualities; // 0x68
		::Il2CppArray<::System::Int32>* _defaultSkinQualities; // 0x70
		::System::Collections::Generic::List_1<::System::Object*>* _transitions; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single GetEffectLodDistance(::miHoYo::HYG::EPlatformEnum B15092996BE14091)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETEFFECTLODDISTANCE_OFFSET))(this, B15092996BE14091);
		}

		static ::System::Void SetCustomSetupCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_SETCUSTOMSETUPCALLBACK_OFFSET))();
		}

		::System::Single GetEffectLodDistance_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETEFFECTLODDISTANCE_1_OFFSET))(this);
		}

		::miHoYo::HYG::LODConfig_ObjectSizeConfig* GetObjectSizeConfig(::System::Single AB50513B5684F38E)
		{
			return ((::miHoYo::HYG::LODConfig_ObjectSizeConfig*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETOBJECTSIZECONFIG_OFFSET))(this, AB50513B5684F38E);
		}

		static ::System::Boolean IsNaN(::UnityEngine::Vector3 A3497B133B82518D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_ISNAN_OFFSET))(A3497B133B82518D);
		}

		static ::miHoYo::HYG::EPlatformEnum GetRuntimePlatform()
		{
			return ((::miHoYo::HYG::EPlatformEnum(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETRUNTIMEPLATFORM_OFFSET))();
		}

		static ::System::Void OnCustomSetupMiHoYoLodLoader(::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5)
		{
			return ((::System::Void(*)(::UnityEngine::MiHoYoLodLoader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_ONCUSTOMSETUPMIHOYOLODLOADER_OFFSET))(BD0655FBA11007E5);
		}

		::miHoYo::HYG::LODConfig_NamedConfig* GetNamedConfig(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::miHoYo::HYG::LODConfig_NamedConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETNAMEDCONFIG_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::Single>* GetObjectDistances(::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5, ::Il2CppArray<::System::Single>* E084F190DF21C77E)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::UnityEngine::MiHoYoLodLoader*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETOBJECTDISTANCES_OFFSET))(this, BD0655FBA11007E5, E084F190DF21C77E);
		}

		::miHoYo::HYG::LODConfig_ObjectSizeConfig* GetCreatureSizeConfig(::System::Single AB50513B5684F38E)
		{
			return ((::miHoYo::HYG::LODConfig_ObjectSizeConfig*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETCREATURESIZECONFIG_OFFSET))(this, AB50513B5684F38E);
		}

		static ::System::Boolean IsNearlyZeroBounds(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_ISNEARLYZEROBOUNDS_OFFSET))(A8ED4D0DFAAA0FDA);
		}

		::System::Void SetupLoader(::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MiHoYoLodLoader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_SETUPLOADER_OFFSET))(this, BD0655FBA11007E5);
		}

		::miHoYo::HYG::LODConfig_ObjectSizeConfig* GetCropEffectSizeConfig(::System::Single AB50513B5684F38E)
		{
			return ((::miHoYo::HYG::LODConfig_ObjectSizeConfig*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETCROPEFFECTSIZECONFIG_OFFSET))(this, AB50513B5684F38E);
		}

		::miHoYo::HYG::LODConfig_ObjectSizeConfig* GetSkyObjectSizeConfig(::System::Single AB50513B5684F38E)
		{
			return ((::miHoYo::HYG::LODConfig_ObjectSizeConfig*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETSKYOBJECTSIZECONFIG_OFFSET))(this, AB50513B5684F38E);
		}

		static ::System::Void RuntimeInit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_RUNTIMEINIT_OFFSET))();
		}

		::Il2CppArray<::System::Int32>* GetTempObjectSkinQualities(::Il2CppArray<::UnityEngine::SkinQuality>* F3E53D1A3716DDAB)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::UnityEngine::SkinQuality>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETTEMPOBJECTSKINQUALITIES_OFFSET))(this, F3E53D1A3716DDAB);
		}

		::miHoYo::HYG::LODConfig_Transition* GetTransition(::UnityEngine::LODGroup* B59C7C18AFF4C0E9)
		{
			return ((::miHoYo::HYG::LODConfig_Transition*(*)(::PVOID, ::UnityEngine::LODGroup*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_GETTRANSITION_OFFSET))(this, B59C7C18AFF4C0E9);
		}

		static ::System::Boolean TryGetRuntimeConfig(::miHoYo::HYG::LODConfig*& F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::LODConfig*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_TRYGETRUNTIMECONFIG_OFFSET))(F060E33C3417F783);
		}

		::System::Void SetupLoader_1(::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5, ::miHoYo::HYG::EPlatformEnum B15092996BE14091)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MiHoYoLodLoader*, ::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_SETUPLOADER_1_OFFSET))(this, BD0655FBA11007E5, B15092996BE14091);
		}

		static ::System::Single ApplyCreatureRuntimeScale(::System::Single AB50513B5684F38E, ::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5, ::System::Single E1575B81742BD142)
		{
			return ((::System::Single(*)(::System::Single, ::UnityEngine::MiHoYoLodLoader*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_APPLYCREATURERUNTIMESCALE_OFFSET))(AB50513B5684F38E, BD0655FBA11007E5, E1575B81742BD142);
		}

		::System::Void RuntimeSetupCreatureLoader(::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5, ::miHoYo::HYG::EPlatformEnum B15092996BE14091, ::System::Single E1575B81742BD142)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MiHoYoLodLoader*, ::miHoYo::HYG::EPlatformEnum, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_RUNTIMESETUPCREATURELOADER_OFFSET))(this, BD0655FBA11007E5, B15092996BE14091, E1575B81742BD142);
		}

		static ::System::Boolean IsInvalidOrZeroBounds(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_ISINVALIDORZEROBOUNDS_OFFSET))(A8ED4D0DFAAA0FDA);
		}
	};
}
