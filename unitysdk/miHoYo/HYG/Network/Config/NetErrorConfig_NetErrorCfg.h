#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Network/ReLoginType.h"

namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_NETERRORCFG_GETALLERRORENUM_OFFSET UNITYSDK_OFFSET(0xD02F750)
#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_NETERRORCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD02FE30)

namespace miHoYo::HYG::Network::Config
{
	inline static constexpr unsigned int NetErrorConfig_NetErrorCfg_TypeDefinitionIndex = 1778;

	class NetErrorConfig_NetErrorCfg : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Int32 id; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* describe; // 0x20
		::miHoYo::HYG::Localization::TextMapContent* dialogContent; // 0x28
		::miHoYo::HYG::Network::ReLoginType reloginType; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* retType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_NETERRORCFG__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerable* GetAllErrorEnum()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_NETERRORCFG_GETALLERRORENUM_OFFSET))(this);
		}
	};
}
