#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Network { class ServerConfigAddress; }

#define MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS78_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB04C510)
#define MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS78_0__SORTBYREFERENCEOPTIMIZED_B__0_OFFSET UNITYSDK_OFFSET(0xB05AB40)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager___c__DisplayClass78_0_TypeDefinitionIndex = 6030;

	class NetManager___c__DisplayClass78_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* referenceDict; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS78_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _SortByReferenceOptimized_b__0(::miHoYo::HYG::Network::ServerConfigAddress* BF834F5665C88EA2, ::miHoYo::HYG::Network::ServerConfigAddress* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Network::ServerConfigAddress*, ::miHoYo::HYG::Network::ServerConfigAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS78_0__SORTBYREFERENCEOPTIMIZED_B__0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
