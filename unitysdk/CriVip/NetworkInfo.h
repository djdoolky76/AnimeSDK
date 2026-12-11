#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIVIP_NETWORKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8393B90)

namespace CriVip
{
	inline static constexpr unsigned int NetworkInfo_TypeDefinitionIndex = 45895;

	class NetworkInfo : public ::System::Object
	{
	public:
		::System::Int32 transKbps; // 0x10
		::System::Int32 avgKbps; // 0x14
		::System::Int32 maxKbps; // 0x18
		::System::Int32 minKbps; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NETWORKINFO__CTOR_OFFSET))(this);
		}
	};
}
