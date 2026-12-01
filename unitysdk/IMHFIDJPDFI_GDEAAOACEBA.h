#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHBDBMHJDCI;

#define IMHFIDJPDFI_GDEAAOACEBA_JHAEKIBCFPE_OFFSET UNITYSDK_OFFSET(0x165A3DD0)
#define IMHFIDJPDFI_GDEAAOACEBA__CTOR_OFFSET UNITYSDK_OFFSET(0x165A3DC0)

inline static constexpr unsigned int IMHFIDJPDFI_GDEAAOACEBA_TypeDefinitionIndex = 59351;

class IMHFIDJPDFI_GDEAAOACEBA : public ::System::Object
{
public:
	::System::Int32 PBDPDPCLHAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_GDEAAOACEBA__CTOR_OFFSET))(this);
	}

	::System::Boolean JHAEKIBCFPE(::NHBDBMHJDCI* FFGJHCKLDFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_GDEAAOACEBA_JHAEKIBCFPE_OFFSET))(this, FFGJHCKLDFF);
	}
};
