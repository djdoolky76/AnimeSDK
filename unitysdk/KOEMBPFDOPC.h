#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T> class PGMHFOFPNIN_1;

#define KOEMBPFDOPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10BCB550)
#define KOEMBPFDOPC__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCB780)

inline static constexpr unsigned int KOEMBPFDOPC_TypeDefinitionIndex = 40457;

class KOEMBPFDOPC : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x10
	::PGMHFOFPNIN_1<::System::Single>* MDBKAPMJEML; // 0x18
	::PGMHFOFPNIN_1<::System::Boolean>* DBNILNBGNEB; // 0x20
	::System::Int32 KKLOFJHNCKK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEMBPFDOPC__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEMBPFDOPC_DISPOSE_OFFSET))(this);
	}
};
