#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD2147C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2146A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD2144D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD214900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD2148F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2148E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLikeOrCancelLikeText_TypeDefinitionIndex = 17661;

	class ConfigVarGetLikeOrCancelLikeText
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guestGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLIKEORCANCELLIKETEXT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
