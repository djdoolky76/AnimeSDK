#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAAFGDDKKOC.h"
#include "unitysdk/System/ValueType.h"

#define NDMMEPKGPHH_EQUALS_OFFSET UNITYSDK_OFFSET(0x80CEC0)
#define NDMMEPKGPHH_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x80CF20)

inline static constexpr unsigned int NDMMEPKGPHH_TypeDefinitionIndex = 53613;

struct alignas(4) NDMMEPKGPHH
{
	// static const ::System::Byte DBLKKKDNBDP = 0x0; // 0x0
	// static const ::System::Byte KAKCDGHHPGB = 0x1; // 0x0
	// static const ::System::Byte CPDJJMFOHAI = 0x2; // 0x0
	::DAAFGDDKKOC DHHOFJKDOEE; // 0x10
	::DAAFGDDKKOC JBFMFMBPGAC; // 0x12

	/*
	::System::Boolean Equals(::NDMMEPKGPHH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NDMMEPKGPHH))((::PBYTE)hIl2Cpp + NDMMEPKGPHH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMMEPKGPHH_PFNHGPFCJCD_OFFSET))(this);
	}
};
