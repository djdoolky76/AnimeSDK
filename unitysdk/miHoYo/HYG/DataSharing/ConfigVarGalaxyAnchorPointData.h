#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GalaxyPositionInfo; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
template <typename T> class A6C8DFCEAF1850E8;
template <typename T> class E84BC4299F012E05;

#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_GETPOINTIDSOFSCENEID_OFFSET UNITYSDK_OFFSET(0xAA5FBA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_GETPOINTIDS_OFFSET UNITYSDK_OFFSET(0xAA5FEB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_GETSCENEIDS_OFFSET UNITYSDK_OFFSET(0xAA5FDD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA5F9A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAA5FC80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA5FAE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAA60080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA5FDC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGalaxyAnchorPointData_TypeDefinitionIndex = 3887;

	class ConfigVarGalaxyAnchorPointData : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		static ::E84BC4299F012E05<::System::Int32>** StaticGet_TwoOptionDropdown()
		{
			return (::E84BC4299F012E05<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarGalaxyAnchorPointData_TypeDefinitionIndex)->GetStaticField(0xAE48, 2);
		}
		::miHoYo::HYG::GalaxyPositionInfo* galaxyPositionInfo; // 0x28
		::System::Int32 dataType; // 0x30
		::System::UInt32 sceneId; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIdsOfSceneId(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::Boolean F03F7D7BEA0D1A36)
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_GETPOINTIDSOFSCENEID_OFFSET))(B7B1DD6A2D7BC6EC, F03F7D7BEA0D1A36);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_GETSCENEIDS_OFFSET))();
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGALAXYANCHORPOINTDATA_GETPOINTIDS_OFFSET))(this);
		}
	};
}
