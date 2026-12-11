#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkAudioListener_A4E09AD9F046782E.h"

class AkAudioListener;

#define AKAUDIOLISTENER_BBD515A5550DAD8B_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x6185D40)
#define AKAUDIOLISTENER_BBD515A5550DAD8B_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0x6185E20)
#define AKAUDIOLISTENER_BBD515A5550DAD8B__CTOR_OFFSET UNITYSDK_OFFSET(0x6184BB0)

inline static constexpr unsigned int AkAudioListener_BBD515A5550DAD8B_TypeDefinitionIndex = 60248;

class AkAudioListener_BBD515A5550DAD8B : public ::AkAudioListener_A4E09AD9F046782E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_BBD515A5550DAD8B__CTOR_OFFSET))(this);
	}

	::System::Boolean A2A07009606FEC3C(::AkAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkAudioListener*))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_BBD515A5550DAD8B_A2A07009606FEC3C_OFFSET))(this, FB271D0D56DBF84B);
	}

	::System::Boolean A63EBBE2AF894E37(::AkAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkAudioListener*))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_BBD515A5550DAD8B_A63EBBE2AF894E37_OFFSET))(this, FB271D0D56DBF84B);
	}
};
