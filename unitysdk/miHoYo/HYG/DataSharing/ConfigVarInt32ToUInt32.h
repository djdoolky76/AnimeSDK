#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA8ACAE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8ACD90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA8ACC00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA8ACAC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA8ACAD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8ACEB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt32ToUInt32_TypeDefinitionIndex = 3424;

	class ConfigVarInt32ToUInt32 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOUINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
