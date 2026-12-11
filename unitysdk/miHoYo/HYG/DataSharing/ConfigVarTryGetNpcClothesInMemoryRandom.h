#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C33460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C332F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9C33670)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x9C33650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C33450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C33660)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetNpcClothesInMemoryRandom_TypeDefinitionIndex = 22508;

	class ConfigVarTryGetNpcClothesInMemoryRandom : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _maxCount; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _NpcOwnerUID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORYRANDOM_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
