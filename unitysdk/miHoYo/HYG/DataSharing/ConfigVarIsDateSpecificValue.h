#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA8D140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA8CBF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAA8CD60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA8CD50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA8D130)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA8CBE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsDateSpecificValue_TypeDefinitionIndex = 3967;

	class ConfigVarIsDateSpecificValue : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _day; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _month; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _timeStamp; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISDATESPECIFICVALUE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
