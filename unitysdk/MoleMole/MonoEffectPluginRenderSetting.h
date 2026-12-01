#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_EGNILCEPHCE_OFFSET UNITYSDK_OFFSET(0x131A43B0)
#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x131A4470)
#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_HIEEEIFAPIL_OFFSET UNITYSDK_OFFSET(0x131A4410)
#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_MOMPAGGCGNO_OFFSET UNITYSDK_OFFSET(0x131A3E50)
#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x131A3870)
#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x131A3D90)
#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_ONENABLE_OFFSET UNITYSDK_OFFSET(0x131A37B0)
#define MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x131A4350)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginRenderSetting_TypeDefinitionIndex = 64782;

	class MonoEffectPluginRenderSetting : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean ForceFullScreenTransparent; // 0x18
		::System::Boolean enableHideOptions; // 0x19
		::System::Boolean ForceRenderScale1; // 0x1A
		::System::Boolean OverrideCharacterPunctualLightCullDistance; // 0x1B
		::System::Single LightFadeDistance; // 0x1C
		::System::Single LightCullDistance; // 0x20
		::System::Boolean AHJMLLOOPMN; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_ONDISABLE_OFFSET))(this);
		}

		::System::String* EGNILCEPHCE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_EGNILCEPHCE_OFFSET))(this);
		}

		::System::Void MOMPAGGCGNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_MOMPAGGCGNO_OFFSET))(this);
		}

		::System::Void HIEEEIFAPIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_HIEEEIFAPIL_OFFSET))(this);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINRENDERSETTING_OGBIOAILLCO_OFFSET))(this);
		}
	};
}
