#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition_Style.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA575880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA575A00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA575920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA575BC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA575B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5759F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFixedBlendStyle_TypeDefinitionIndex = 25364;

	class ConfigVarGetFixedBlendStyle : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::Cinemachine::CinemachineBlendDefinition_Style _style; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFIXEDBLENDSTYLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
