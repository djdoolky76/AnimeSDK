#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMCHMMHHEHC.h"
#include "unitysdk/System/Object.h"

#define NFLOGPOJFOD_KECHPGCGOOD_OFFSET UNITYSDK_OFFSET(0x161A5640)
#define NFLOGPOJFOD_PLLNDLIGGMH_OFFSET UNITYSDK_OFFSET(0x161A55B0)

inline static constexpr unsigned int NFLOGPOJFOD_TypeDefinitionIndex = 94925;

class NFLOGPOJFOD : public ::System::Object
{
public:
	// static const ::System::Int32 OPGLJLKFAEP = 0x10; // 0x0

	static ::System::Void PLLNDLIGGMH(::IMCHMMHHEHC NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::IMCHMMHHEHC))((::PBYTE)hIl2Cpp + NFLOGPOJFOD_PLLNDLIGGMH_OFFSET))(NKEKHKDPNKD);
	}

	static ::IMCHMMHHEHC KECHPGCGOOD(::IMCHMMHHEHC NKEKHKDPNKD, ::System::Int32 GLHBKKECFNB, ::System::Int32 GLNFFPPNHEL)
	{
		return ((::IMCHMMHHEHC(*)(::IMCHMMHHEHC, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NFLOGPOJFOD_KECHPGCGOOD_OFFSET))(NKEKHKDPNKD, GLHBKKECFNB, GLNFFPPNHEL);
	}
};
