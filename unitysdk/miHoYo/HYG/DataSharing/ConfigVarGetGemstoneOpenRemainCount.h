#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A212E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A211B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8A20FF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x8A21400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A212D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A211A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetGemstoneOpenRemainCount_TypeDefinitionIndex = 20190;

	class ConfigVarGetGemstoneOpenRemainCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _specialInteractionId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGEMSTONEOPENREMAINCOUNT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
