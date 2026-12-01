#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_CFFEBJLFMGE_GFBONECLDDN_OFFSET UNITYSDK_OFFSET(0x19EDE290)
#define JIOGCOEKJAM_CFFEBJLFMGE_IGJNAFGKJFF_OFFSET UNITYSDK_OFFSET(0x19EDE1B0)
#define JIOGCOEKJAM_CFFEBJLFMGE__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDE1A0)

inline static constexpr unsigned int JIOGCOEKJAM_CFFEBJLFMGE_TypeDefinitionIndex = 52465;

class JIOGCOEKJAM_CFFEBJLFMGE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18
	::System::UInt32 POHNJGLLFEO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CFFEBJLFMGE__CTOR_OFFSET))(this);
	}

	::System::Void IGJNAFGKJFF(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CFFEBJLFMGE_IGJNAFGKJFF_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void GFBONECLDDN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CFFEBJLFMGE_GFBONECLDDN_OFFSET))(this, DLJMODDIHLD);
	}
};
