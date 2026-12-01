#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGKDAJNHLPB_PDHPGAFDCLK;
class EIPJEJPOOID;

#define AGKDAJNHLPB_PBGNABIFCOG_DBEMNOMGKJA_OFFSET UNITYSDK_OFFSET(0x14C3DA80)
#define AGKDAJNHLPB_PBGNABIFCOG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C3DA70)

inline static constexpr unsigned int AGKDAJNHLPB_PBGNABIFCOG_TypeDefinitionIndex = 59390;

class AGKDAJNHLPB_PBGNABIFCOG : public ::System::Object
{
public:
	::EIPJEJPOOID* JIAIBNOGAHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGKDAJNHLPB_PBGNABIFCOG__CTOR_OFFSET))(this);
	}

	::System::Boolean DBEMNOMGKJA(::AGKDAJNHLPB_PDHPGAFDCLK* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::AGKDAJNHLPB_PDHPGAFDCLK*))((::PBYTE)hIl2Cpp + AGKDAJNHLPB_PBGNABIFCOG_DBEMNOMGKJA_OFFSET))(this, PCFDCCAFEGO);
	}
};
