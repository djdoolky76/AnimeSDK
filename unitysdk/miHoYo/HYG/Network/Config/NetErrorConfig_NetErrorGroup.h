#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_NETERRORGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xD02F6A0)

namespace miHoYo::HYG::Network::Config
{
	inline static constexpr unsigned int NetErrorConfig_NetErrorGroup_TypeDefinitionIndex = 1777;

	class NetErrorConfig_NetErrorGroup : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* groupName; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* errors; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_CONFIG_NETERRORCONFIG_NETERRORGROUP__CTOR_OFFSET))(this);
		}
	};
}
