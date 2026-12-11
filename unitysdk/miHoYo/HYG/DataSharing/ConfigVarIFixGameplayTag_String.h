#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA846440)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA846580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA8466A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING__CTOR_OFFSET UNITYSDK_OFFSET(0xA846560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA846430)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA846570)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIFixGameplayTag_String_TypeDefinitionIndex = 3233;

	class ConfigVarIFixGameplayTag_String : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _text; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_STRING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
