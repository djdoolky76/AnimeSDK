#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A2A5D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A2A2F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8A2A410)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x8A2A2E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A2A6F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A2A5C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCutInteractionResult_TypeDefinitionIndex = 20224;

	class ConfigVarGetCutInteractionResult : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCUTINTERACTIONRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
