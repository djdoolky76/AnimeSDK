#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNOFFABLEDO.h"
#include "unitysdk/PJPHEBDPLIC.h"

namespace System { class String; }

#define AEMGNMNLFAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1577E250)

inline static constexpr unsigned int AEMGNMNLFAJ_TypeDefinitionIndex = 79837;

class AEMGNMNLFAJ : public ::PJPHEBDPLIC
{
public:
	::System::String* BCEPDKEODDN; // 0x18
	::System::Int32 MLMOPKEJKCJ; // 0x20

	::System::Void _ctor(::GNOFFABLEDO EDLHIBBHHIK, ::System::Int32 MLMOPKEJKCJ)
	{
		return ((::System::Void(*)(::PVOID, ::GNOFFABLEDO, ::System::Int32))((::PBYTE)hIl2Cpp + AEMGNMNLFAJ__CTOR_OFFSET))(this, EDLHIBBHHIK, MLMOPKEJKCJ);
	}
};
