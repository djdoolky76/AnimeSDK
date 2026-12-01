#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

class FJDHFOKIAAH;
class ILKMACHAKCN;

#define FJIKMLIKGED_KLPFGGHKAKD_OFFSET UNITYSDK_OFFSET(0x1E81DA20)
#define FJIKMLIKGED__CTOR_OFFSET UNITYSDK_OFFSET(0x1E81DA10)

inline static constexpr unsigned int FJIKMLIKGED_TypeDefinitionIndex = 97471;

class FJIKMLIKGED : public ::LNDMHMPEIBC
{
public:
	::FJDHFOKIAAH* BPCOEFHKJDL; // 0x20
	::ILKMACHAKCN* CAPNMEPBKNB; // 0x28

	::System::Void _ctor(::FJDHFOKIAAH* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::FJDHFOKIAAH*))((::PBYTE)hIl2Cpp + FJIKMLIKGED__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void KLPFGGHKAKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIKMLIKGED_KLPFGGHKAKD_OFFSET))(this);
	}
};
