#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3BD140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3BCFD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD3BD2E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3BCFC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3BD2D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3BD870)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIntValueExistInMemoryQueue_TypeDefinitionIndex = 18306;

	class ConfigVarIntValueExistInMemoryQueue : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* callerConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* valueVar; // 0x28
		::System::UInt64 memoryKey; // 0x30
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x38
		::System::Boolean GetCurrSceneNpcMemory; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTVALUEEXISTINMEMORYQUEUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
