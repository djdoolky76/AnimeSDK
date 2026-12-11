#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class DebugViewConfig; }
namespace miHoYo::HYG { class ShaderKeyWordDebugConfigNode; }

#define MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_APPLY_OFFSET UNITYSDK_OFFSET(0x88805E0)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x88805A0)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_INIT_OFFSET UNITYSDK_OFFSET(0x88806B0)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_RELOADCONFIG_OFFSET UNITYSDK_OFFSET(0x88809F0)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x8880B90)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8880590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderKeyWordDebugTool_TypeDefinitionIndex = 19475;

	class ShaderKeyWordDebugTool : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_ConfigPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ShaderKeyWordDebugTool_TypeDefinitionIndex)->GetStaticField(0x6C08, 2);
		}
		static ::miHoYo::HYG::DebugViewConfig** StaticGet__config()
		{
			return (::miHoYo::HYG::DebugViewConfig**)Il2CppClass::FromTypeDefinitionIndex(ShaderKeyWordDebugTool_TypeDefinitionIndex)->GetStaticField(0x6C10, 2);
		}
		static ::System::UInt32* StaticGet__configLoadHandle()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ShaderKeyWordDebugTool_TypeDefinitionIndex)->GetStaticField(0x5E20, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::DebugViewConfig* get_Config()
		{
			return ((::miHoYo::HYG::DebugViewConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_GET_CONFIG_OFFSET))();
		}

		static ::System::Void Apply(::miHoYo::HYG::ShaderKeyWordDebugConfigNode* B689296A1EA608B3, ::System::Boolean F5B23DC2CDB0F434)
		{
			return ((::System::Void(*)(::miHoYo::HYG::ShaderKeyWordDebugConfigNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_APPLY_OFFSET))(B689296A1EA608B3, F5B23DC2CDB0F434);
		}

		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_INIT_OFFSET))();
		}

		static ::System::Void ReloadConfig()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGTOOL_RELOADCONFIG_OFFSET))();
		}
	};
}
