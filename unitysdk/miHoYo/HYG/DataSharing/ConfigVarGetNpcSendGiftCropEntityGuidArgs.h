#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC09EE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC09EFD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC09F110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xC09EFC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC09EE20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC09F3B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcSendGiftCropEntityGuidArgs_TypeDefinitionIndex = 11462;

	class ConfigVarGetNpcSendGiftCropEntityGuidArgs : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _affairId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTCROPENTITYGUIDARGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
