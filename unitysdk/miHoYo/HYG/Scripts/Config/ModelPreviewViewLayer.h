#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewData; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewViewOverride; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_GET_HASOVERRIDE_OFFSET UNITYSDK_OFFSET(0x9EA03E0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x9EA0380)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EA0420)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x9EA00C0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x9E9FEE0)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewViewLayer_TypeDefinitionIndex = 23249;

	class ModelPreviewViewLayer : public ::System::Object
	{
	public:
		::System::String* viewName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* cfgs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* typeCfgs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* furnitureCfgs; // 0x28
		::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* viewOverride; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER__CTOR_OFFSET))(this);
		}

		::System::Void Normalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_NORMALIZE_OFFSET))(this);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean get_HasOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_GET_HASOVERRIDE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWLAYER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
