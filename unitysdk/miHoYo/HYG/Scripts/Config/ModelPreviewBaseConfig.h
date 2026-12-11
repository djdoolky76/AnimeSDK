#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripts::Config { class AvatarReactPreviewData; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewData; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewDataTemp; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWBASECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA842960)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWBASECONFIG_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xA842B10)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWBASECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA842F70)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewBaseConfig_TypeDefinitionIndex = 3222;

	class ModelPreviewBaseConfig : public ::System::Object
	{
	public:
		::System::Single defaultAngle; // 0x10
		::System::Single defaultRotateSpeed; // 0x14
		::System::Single defaultScaleRatio; // 0x18
		::System::Single defaultManualRotateSpeed; // 0x1C
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* cfgs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* typeCfgs; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* furnitureCfgs; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData*>* interactionCfgs; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewDataTemp*>* temps; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* viewNames; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWBASECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWBASECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Normalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWBASECONFIG_NORMALIZE_OFFSET))(this);
		}
	};
}
