#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3EF3A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3EF270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD3EF4D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EF4C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3EF390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3EF260)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastNpcInsectId_TypeDefinitionIndex = 18369;

	class ConfigVarGetLastNpcInsectId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _specialInteractionId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTNPCINSECTID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
