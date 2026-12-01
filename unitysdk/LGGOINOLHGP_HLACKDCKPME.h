#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGGOINOLHGP_HFMFPDHLOBE;

#define LGGOINOLHGP_HLACKDCKPME_DEIKJDHOFCH_OFFSET UNITYSDK_OFFSET(0x183CA7D0)
#define LGGOINOLHGP_HLACKDCKPME__CTOR_OFFSET UNITYSDK_OFFSET(0x183CA7C0)

inline static constexpr unsigned int LGGOINOLHGP_HLACKDCKPME_TypeDefinitionIndex = 60628;

class LGGOINOLHGP_HLACKDCKPME : public ::System::Object
{
public:
	::LGGOINOLHGP_HFMFPDHLOBE* JOKIHLJDNPP; // 0x10
	::System::Int32 GODHFIMCLHI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_HLACKDCKPME__CTOR_OFFSET))(this);
	}

	::System::Void DEIKJDHOFCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_HLACKDCKPME_DEIKJDHOFCH_OFFSET))(this);
	}
};
