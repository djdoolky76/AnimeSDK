#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FAMKFGMPCII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x76BAF0)
#define FAMKFGMPCII_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x13484C20)
#define FAMKFGMPCII_LIJIMKPFAJF_OFFSET UNITYSDK_OFFSET(0x76BB30)

inline static constexpr unsigned int FAMKFGMPCII_TypeDefinitionIndex = 43719;

struct alignas(4) FAMKFGMPCII
{
	::System::Int32 EAOILJMMLFE; // 0x10
	::System::Int32 IDCJBDPPOHM; // 0x14
	::System::Int32 ODMFDDBHGHK; // 0x18

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAMKFGMPCII_DISPOSE_OFFSET))(this);
	}

	/*
	static ::FAMKFGMPCII FCMCFAJKCED(::System::Int32 LOCDIBAHAGG, ::System::Int32 DCBKODBLKJL, ::System::Int32 FHEHEFOJONP)
	{
		return ((::FAMKFGMPCII(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FAMKFGMPCII_FCMCFAJKCED_OFFSET))(LOCDIBAHAGG, DCBKODBLKJL, FHEHEFOJONP);
	}
	*/

	::System::Boolean LIJIMKPFAJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAMKFGMPCII_LIJIMKPFAJF_OFFSET))(this);
	}
};
