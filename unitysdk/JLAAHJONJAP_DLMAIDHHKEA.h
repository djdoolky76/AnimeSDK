#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJCINCCDNPJ;

#define JLAAHJONJAP_DLMAIDHHKEA_IJNJEFLOIFM_OFFSET UNITYSDK_OFFSET(0x16B56FB0)
#define JLAAHJONJAP_DLMAIDHHKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B56FA0)

inline static constexpr unsigned int JLAAHJONJAP_DLMAIDHHKEA_TypeDefinitionIndex = 44239;

class JLAAHJONJAP_DLMAIDHHKEA : public ::System::Object
{
public:
	::System::Boolean MMLFMGPMGAB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAAHJONJAP_DLMAIDHHKEA__CTOR_OFFSET))(this);
	}

	::System::Void IJNJEFLOIFM(::MJCINCCDNPJ* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::MJCINCCDNPJ*))((::PBYTE)hIl2Cpp + JLAAHJONJAP_DLMAIDHHKEA_IJNJEFLOIFM_OFFSET))(this, FMFNCMCILOL);
	}
};
