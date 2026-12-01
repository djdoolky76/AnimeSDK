#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFGELNODGHI_MODMDMHLPKM.h"
#include "unitysdk/System/ValueType.h"

#define CFGELNODGHI_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x174A4940)
#define CFGELNODGHI_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x174A4900)

inline static constexpr unsigned int CFGELNODGHI_TypeDefinitionIndex = 43208;

struct alignas(4) CFGELNODGHI
{
	::System::Char FEJGHKDKIIL; // 0x10
	::System::Byte _padding0[0x2];
	::CFGELNODGHI_MODMDMHLPKM JCEGIPOJOII; // 0x14

	/*
	static ::CFGELNODGHI BGMKLALLGEO(::System::Char FEJGHKDKIIL)
	{
		return ((::CFGELNODGHI(*)(::System::Char))((::PBYTE)hIl2Cpp + CFGELNODGHI_BGMKLALLGEO_OFFSET))(FEJGHKDKIIL);
	}
	*/

	/*
	static ::System::Char BGMKLALLGEO_1(::CFGELNODGHI FEJGHKDKIIL)
	{
		return ((::System::Char(*)(::CFGELNODGHI))((::PBYTE)hIl2Cpp + CFGELNODGHI_BGMKLALLGEO_1_OFFSET))(FEJGHKDKIIL);
	}
	*/
};
