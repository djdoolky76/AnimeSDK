#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB8895D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB889440)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB8897E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8897D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB8897C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB889430)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIntValueExistInRecentMemoryQueue_TypeDefinitionIndex = 9214;

	class ConfigVarIntValueExistInRecentMemoryQueue : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* recentCountVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* callerConfigId; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* valueVar; // 0x30
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x38
		::System::Boolean GetCurrSceneNpcMemory; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt64 memoryKey; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINRECENTMEMORYQUEUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
