#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_GETPOINTIDSOFSCENEID_OFFSET UNITYSDK_OFFSET(0xC09F980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_GETPOINTIDS_OFFSET UNITYSDK_OFFSET(0xC09FB40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_GETSCENEIDS_OFFSET UNITYSDK_OFFSET(0xC09FA60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC09F870)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC09FCE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xC09FCD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC09F970)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAnchorPointDataRange_TypeDefinitionIndex = 11464;

	class ConfigVarAnchorPointDataRange : public ::miHoYo::HYG::DataSharing::ConfigVarVector2
	{
	public:
		::System::UInt32 pointId; // 0x20
		::System::UInt32 sceneId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIdsOfSceneId(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::Boolean F03F7D7BEA0D1A36)
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_GETPOINTIDSOFSCENEID_OFFSET))(B7B1DD6A2D7BC6EC, F03F7D7BEA0D1A36);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_GETSCENEIDS_OFFSET))();
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_GETPOINTIDS_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
