#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriVip { class NetworkInfo; }
namespace CriVip { class StreamInfo; }

#define CRIVIP_STATISTICS__CTOR_OFFSET UNITYSDK_OFFSET(0x8379DA0)

namespace CriVip
{
	inline static constexpr unsigned int Statistics_TypeDefinitionIndex = 45832;

	class Statistics : public ::System::Object
	{
	public:
		::CriVip::StreamInfo* currentStream; // 0x10
		::CriVip::NetworkInfo* network; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_STATISTICS__CTOR_OFFSET))(this);
		}
	};
}
