#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewData; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewRealSizeCfg; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_APPLYTO_OFFSET UNITYSDK_OFFSET(0xC3E4870)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_COPY_OFFSET UNITYSDK_OFFSET(0xC3E4A90)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_FINDREALSIZE_OFFSET UNITYSDK_OFFSET(0xC3E5010)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_GET_ANY_OFFSET UNITYSDK_OFFSET(0xC3E4A40)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_GET_HASREALSIZE_OFFSET UNITYSDK_OFFSET(0xC3E4A70)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_GET_MASK_OFFSET UNITYSDK_OFFSET(0xC3E4850)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3E51B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xC3E5770)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_REMOVEREALSIZE_OFFSET UNITYSDK_OFFSET(0xC3E52F0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_SAMEAS_OFFSET UNITYSDK_OFFSET(0xC3E5500)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_SAMEREALSIZE_OFFSET UNITYSDK_OFFSET(0xC3E4D60)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_SETREALSIZE_OFFSET UNITYSDK_OFFSET(0xC3E59A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3E4990)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewViewOverride_TypeDefinitionIndex = 12739;

	class ModelPreviewViewOverride : public ::System::Object
	{
	public:
		::System::Boolean overrideAngle; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single angle; // 0x14
		::System::Boolean overrideScale; // 0x18
		::System::Byte _padding1[0x3];
		::System::Single scale; // 0x1C
		::System::Boolean overrideRSpeed; // 0x20
		::System::Byte _padding2[0x3];
		::System::Single rSpeed; // 0x24
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>* realSizeCfgs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Mask()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_GET_MASK_OFFSET))(this);
		}

		::System::Int32 ApplyTo(::miHoYo::HYG::Scripts::Config::ModelPreviewData* AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Scripts::Config::ModelPreviewData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_APPLYTO_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_Any()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_GET_ANY_OFFSET))(this);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* Copy(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* FB7E3A88246FD4A5)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride*(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_COPY_OFFSET))(FB7E3A88246FD4A5);
		}

		static ::System::Boolean SameRealSize(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>* BF834F5665C88EA2, ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_SAMEREALSIZE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* FindRealSize(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_FINDREALSIZE_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean RemoveRealSize(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_REMOVEREALSIZE_OFFSET))(this, AF861BD530DB4C30);
		}

		static ::System::Boolean SameAs(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* BF834F5665C88EA2, ::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride*, ::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_SAMEAS_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void Normalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_NORMALIZE_OFFSET))(this);
		}

		::System::Boolean get_HasRealSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_GET_HASREALSIZE_OFFSET))(this);
		}

		::System::Void SetRealSize(::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWVIEWOVERRIDE_SETREALSIZE_OFFSET))(this, A9FF222B598023D1);
		}
	};
}
