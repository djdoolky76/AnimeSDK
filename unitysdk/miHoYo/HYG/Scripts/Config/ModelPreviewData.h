#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripts/Config/ModelPreviewDataType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA_COPY_OFFSET UNITYSDK_OFFSET(0xA4CA140)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA_DEFCFG_OFFSET UNITYSDK_OFFSET(0xA4C9FB0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4CA2E0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA4CA130)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewData_TypeDefinitionIndex = 25098;

	class ModelPreviewData : public ::System::Object
	{
	public:
		// static const ::System::Int32 OverrideAngle = 0x1; // 0x0
		// static const ::System::Int32 OverrideScale = 0x2; // 0x0
		// static const ::System::Int32 OverrideRSpeed = 0x4; // 0x0
		::System::Int32 id; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x14
		::System::UInt32 placeCfgId; // 0x18
		::System::UInt32 carrierId; // 0x1C
		::UnityEngine::Vector3 posOffset; // 0x20
		::System::Single angle; // 0x2C
		::System::Single scale; // 0x30
		::System::Single rSpeed; // 0x34
		::UnityEngine::Vector3 objRotate; // 0x38
		::UnityEngine::Vector3 objRotatePosOffset; // 0x44
		::System::Single innerScale; // 0x50
		::System::Boolean initialized; // 0x54
		::System::Boolean isTypeCfg; // 0x55
		::System::Boolean useRackBounds; // 0x56
		::System::Byte _padding0[0x1];
		::miHoYo::HYG::Scripts::Config::ModelPreviewDataType modelPreviewDataType; // 0x58
		::System::Byte _padding1[0x4];
		::System::String* viewName; // 0x60
		::System::Int32 viewOverrideMask; // 0x68
		::System::Single previewRealSizeFactor; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* DefCfg(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA_DEFCFG_OFFSET))(F91819856C862CCF);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* Copy(::miHoYo::HYG::Scripts::Config::ModelPreviewData* E3A45E731979BD65)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA_COPY_OFFSET))(E3A45E731979BD65);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
