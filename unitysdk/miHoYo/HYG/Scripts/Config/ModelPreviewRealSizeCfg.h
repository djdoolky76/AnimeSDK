#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripts/Config/ModelPreviewRealSizeMetric.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_COPY_OFFSET UNITYSDK_OFFSET(0xCAA4220)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_FACTORFOR_OFFSET UNITYSDK_OFFSET(0xCAA44B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_GET_EFFECTIVEEXPONENT_OFFSET UNITYSDK_OFFSET(0xCAA4A40)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_GET_HASMAX_OFFSET UNITYSDK_OFFSET(0xCAA4A20)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_GET_HASMIN_OFFSET UNITYSDK_OFFSET(0xCAA4A80)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAA4370)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_MAPRATIO_OFFSET UNITYSDK_OFFSET(0xCAA4820)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_MEASURE_OFFSET UNITYSDK_OFFSET(0xCAA4720)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_METRICLABEL_OFFSET UNITYSDK_OFFSET(0xCAA4AA0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_SAMEAS_OFFSET UNITYSDK_OFFSET(0xCAA4B70)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA4350)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewRealSizeCfg_TypeDefinitionIndex = 1619;

	class ModelPreviewRealSizeCfg : public ::System::Object
	{
	public:
		// static const ::System::Single MinExponent; // 0x0
		// static const ::System::Single MaxExponent; // 0x0
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
		::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeMetric metric; // 0x14
		::System::Single reference; // 0x18
		::System::Single exponent; // 0x1C
		::System::Single minFactor; // 0x20
		::System::Single maxFactor; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* Copy(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* FB7E3A88246FD4A5)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_COPY_OFFSET))(FB7E3A88246FD4A5);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single FactorFor(::UnityEngine::Vector3 F0C4195D45FF4AC5)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_FACTORFOR_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Boolean get_HasMax()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_GET_HASMAX_OFFSET))(this);
		}

		::System::Single get_EffectiveExponent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_GET_EFFECTIVEEXPONENT_OFFSET))(this);
		}

		::System::Single MapRatio(::System::Single AF12AF06A47A6EC8)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_MAPRATIO_OFFSET))(this, AF12AF06A47A6EC8);
		}

		static ::System::String* MetricLabel(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeMetric FDD43A7F715015B7)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeMetric))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_METRICLABEL_OFFSET))(FDD43A7F715015B7);
		}

		static ::System::Single Measure(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeMetric FDD43A7F715015B7, ::UnityEngine::Vector3 F0C4195D45FF4AC5)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeMetric, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_MEASURE_OFFSET))(FDD43A7F715015B7, F0C4195D45FF4AC5);
		}

		::System::Boolean get_HasMin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_GET_HASMIN_OFFSET))(this);
		}

		static ::System::Boolean SameAs(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* BF834F5665C88EA2, ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*, ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWREALSIZECFG_SAMEAS_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
