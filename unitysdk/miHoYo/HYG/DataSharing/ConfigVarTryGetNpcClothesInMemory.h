#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA14EC30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA14EDE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA14EF30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY__CTOR_OFFSET UNITYSDK_OFFSET(0xA14EDC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA14EDD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA14EF20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetNpcClothesInMemory_TypeDefinitionIndex = 23928;

	class ConfigVarTryGetNpcClothesInMemory : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _NpcOwnerUID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCCLOTHESINMEMORY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
