#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainAccessor.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCEFB540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEFB090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCEFB200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCEFB6D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCEFB530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEFB080)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetTerrainBlockPoint_TypeDefinitionIndex = 16751;

	class ConfigVarGetTerrainBlockPoint : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _referencePos; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _blockIndex; // 0x30
		::miHoYo::HYG::BlockTerrainTag _tag; // 0x38
		::miHoYo::HYG::BlockTerrainAccessor _accessor; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTERRAINBLOCKPOINT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
