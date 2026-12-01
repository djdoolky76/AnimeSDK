#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PALLMGMPBEL.h"

class FJDHFOKIAAH;

#define CNCCNLGPBFC_JDEBGDABHCI_GGNPECPLMOP_OFFSET UNITYSDK_OFFSET(0x1F25D9E0)
#define CNCCNLGPBFC_JDEBGDABHCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F25D9D0)

inline static constexpr unsigned int CNCCNLGPBFC_JDEBGDABHCI_TypeDefinitionIndex = 97386;

class CNCCNLGPBFC_JDEBGDABHCI : public ::System::Object
{
public:
	::FJDHFOKIAAH* BPCOEFHKJDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCCNLGPBFC_JDEBGDABHCI__CTOR_OFFSET))(this);
	}

	::System::Void GGNPECPLMOP(::PALLMGMPBEL FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::PALLMGMPBEL))((::PBYTE)hIl2Cpp + CNCCNLGPBFC_JDEBGDABHCI_GGNPECPLMOP_OFFSET))(this, FEJGHKDKIIL);
	}
};
