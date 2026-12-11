#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2A9830)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2A9080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB2A9220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN__CTOR_OFFSET UNITYSDK_OFFSET(0xB2A9210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2A9AF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2A9B00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsDateBetween_TypeDefinitionIndex = 6943;

	class ConfigVarIsDateBetween : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _startMonth; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _endDay; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _startDay; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _endMonth; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _timeStamp; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATEBETWEEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
