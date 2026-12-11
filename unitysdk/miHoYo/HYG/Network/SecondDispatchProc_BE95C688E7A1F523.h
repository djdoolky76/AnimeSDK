#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class QueryCurrRegionHttpRsp; }

#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_BE95C688E7A1F523_FC6218E5F8C2AF33_OFFSET UNITYSDK_OFFSET(0xA6ECE50)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_BE95C688E7A1F523__CTOR_OFFSET UNITYSDK_OFFSET(0xA6EBA00)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int SecondDispatchProc_BE95C688E7A1F523_TypeDefinitionIndex = 25757;

	class SecondDispatchProc_BE95C688E7A1F523 : public ::System::Object
	{
	public:
		::Proto::QueryCurrRegionHttpRsp* E4F2DCCA5EBA2BCF; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_BE95C688E7A1F523__CTOR_OFFSET))(this);
		}

		::System::Void FC6218E5F8C2AF33()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_BE95C688E7A1F523_FC6218E5F8C2AF33_OFFSET))(this);
		}
	};
}
