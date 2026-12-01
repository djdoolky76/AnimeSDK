#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DAOBOFPLADG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x855F10)
#define DAOBOFPLADG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18B8A220)
#define DAOBOFPLADG_LIJIMKPFAJF_OFFSET UNITYSDK_OFFSET(0x855F50)

inline static constexpr unsigned int DAOBOFPLADG_TypeDefinitionIndex = 50573;

struct alignas(4) DAOBOFPLADG
{
	::System::Int32 EAOILJMMLFE; // 0x10
	::System::Int32 IDCJBDPPOHM; // 0x14
	::System::Int32 ODMFDDBHGHK; // 0x18

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOBOFPLADG_DISPOSE_OFFSET))(this);
	}

	/*
	static ::DAOBOFPLADG FCMCFAJKCED(::System::Int32 LOCDIBAHAGG, ::System::Int32 DCBKODBLKJL, ::System::Int32 FHEHEFOJONP)
	{
		return ((::DAOBOFPLADG(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DAOBOFPLADG_FCMCFAJKCED_OFFSET))(LOCDIBAHAGG, DCBKODBLKJL, FHEHEFOJONP);
	}
	*/

	::System::Boolean LIJIMKPFAJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOBOFPLADG_LIJIMKPFAJF_OFFSET))(this);
	}
};
