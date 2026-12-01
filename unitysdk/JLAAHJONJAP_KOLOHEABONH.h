#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJCINCCDNPJ;

#define JLAAHJONJAP_KOLOHEABONH_FEIKNIFMFNE_OFFSET UNITYSDK_OFFSET(0x19EE4D20)
#define JLAAHJONJAP_KOLOHEABONH__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE4D10)

inline static constexpr unsigned int JLAAHJONJAP_KOLOHEABONH_TypeDefinitionIndex = 44241;

class JLAAHJONJAP_KOLOHEABONH : public ::System::Object
{
public:
	::MJCINCCDNPJ* FMFNCMCILOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAAHJONJAP_KOLOHEABONH__CTOR_OFFSET))(this);
	}

	::System::Void FEIKNIFMFNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAAHJONJAP_KOLOHEABONH_FEIKNIFMFNE_OFFSET))(this);
	}
};
