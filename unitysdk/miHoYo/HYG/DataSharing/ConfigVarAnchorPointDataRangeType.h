#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_GETPOINTIDSOFSCENEID_OFFSET UNITYSDK_OFFSET(0xC7F79E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_GETPOINTIDS_OFFSET UNITYSDK_OFFSET(0xC7F7BA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_GETSCENEIDS_OFFSET UNITYSDK_OFFSET(0xC7F7AC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7F7820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC7F7920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7F7D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7F79D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAnchorPointDataRangeType_TypeDefinitionIndex = 14359;

	class ConfigVarAnchorPointDataRangeType : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::UInt32 sceneId; // 0x20
		::System::UInt32 pointId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIdsOfSceneId(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::Boolean F03F7D7BEA0D1A36)
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_GETPOINTIDSOFSCENEID_OFFSET))(B7B1DD6A2D7BC6EC, F03F7D7BEA0D1A36);
		}

		static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_GETSCENEIDS_OFFSET))();
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANCHORPOINTDATARANGETYPE_GETPOINTIDS_OFFSET))(this);
		}
	};
}
