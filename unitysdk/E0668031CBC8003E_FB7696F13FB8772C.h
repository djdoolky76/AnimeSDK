#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E0668031CBC8003E_FB7696F13FB8772C__CTOR_OFFSET UNITYSDK_OFFSET(0xB2CD6D0)

inline static constexpr unsigned int E0668031CBC8003E_FB7696F13FB8772C_TypeDefinitionIndex = 6976;

class E0668031CBC8003E_FB7696F13FB8772C : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* F1BF7D65EA817F4B; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* AAE56E2D54BD2D87; // 0x18
	::System::Int64 F4844B65682B98AA; // 0x20
	::System::Int64 E8AC243A037E060D; // 0x28
	::System::UInt32 EB03A0F25058F425; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0668031CBC8003E_FB7696F13FB8772C__CTOR_OFFSET))(this);
	}
};
