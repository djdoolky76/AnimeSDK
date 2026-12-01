#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JIOGCOEKJAM_CLBOEFEDOFO_BGOHIPMFAEA_OFFSET UNITYSDK_OFFSET(0x1A0AAE70)
#define JIOGCOEKJAM_CLBOEFEDOFO_OKBHHLKICDN_OFFSET UNITYSDK_OFFSET(0x1A0AAF60)
#define JIOGCOEKJAM_CLBOEFEDOFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0AAE60)

inline static constexpr unsigned int JIOGCOEKJAM_CLBOEFEDOFO_TypeDefinitionIndex = 52462;

class JIOGCOEKJAM_CLBOEFEDOFO : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CLBOEFEDOFO__CTOR_OFFSET))(this);
	}

	::System::Void BGOHIPMFAEA(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CLBOEFEDOFO_BGOHIPMFAEA_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void OKBHHLKICDN(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JIOGCOEKJAM_CLBOEFEDOFO_OKBHHLKICDN_OFFSET))(this, BCEPDKEODDN);
	}
};
