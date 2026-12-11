#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA024980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA024AC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA024BE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xA024AA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA024970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA024AB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetShakeInteractionResult_TypeDefinitionIndex = 23712;

	class ConfigVarGetShakeInteractionResult : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSHAKEINTERACTIONRESULT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
