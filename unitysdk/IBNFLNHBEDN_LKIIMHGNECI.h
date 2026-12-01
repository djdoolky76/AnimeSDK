#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;

#define IBNFLNHBEDN_LKIIMHGNECI_EFMFOJKADPC_OFFSET UNITYSDK_OFFSET(0x15C19BE0)
#define IBNFLNHBEDN_LKIIMHGNECI_LOIMIPGHPBE_OFFSET UNITYSDK_OFFSET(0x15C19B10)
#define IBNFLNHBEDN_LKIIMHGNECI__CTOR_OFFSET UNITYSDK_OFFSET(0x15C19B00)

inline static constexpr unsigned int IBNFLNHBEDN_LKIIMHGNECI_TypeDefinitionIndex = 76158;

class IBNFLNHBEDN_LKIIMHGNECI : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Int32 CJHBNJAEFLB; // 0x18
	::System::Int32 NGDAKMJJKGE; // 0x1C
	::System::Int32 DENFKDMBJFJ; // 0x20
	::System::UInt32 LODGKPNOLLI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_LKIIMHGNECI__CTOR_OFFSET))(this);
	}

	::System::Void LOIMIPGHPBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_LKIIMHGNECI_LOIMIPGHPBE_OFFSET))(this);
	}

	::System::Void EFMFOJKADPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_LKIIMHGNECI_EFMFOJKADPC_OFFSET))(this);
	}
};
