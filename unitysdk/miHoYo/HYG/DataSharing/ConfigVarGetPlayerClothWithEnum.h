#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Avatar_ClothConfigVarEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9867A30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98678E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9867B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM__CTOR_OFFSET UNITYSDK_OFFSET(0x9867A20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9867D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9867D40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPlayerClothWithEnum_TypeDefinitionIndex = 21871;

	class ConfigVarGetPlayerClothWithEnum : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _ownerGuid; // 0x20
		::miHoYo::HYG::Entities::GameplayUtilities_Avatar_ClothConfigVarEnum _cloth; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCLOTHWITHENUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
