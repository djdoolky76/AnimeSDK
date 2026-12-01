#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class POIHEHFMKKA;

#define PFIDLLMCACG_CGLNBLPBDBJ_OFFSET UNITYSDK_OFFSET(0x1C5F4F40)
#define PFIDLLMCACG_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x88D9D0)
#define PFIDLLMCACG__CTOR_OFFSET UNITYSDK_OFFSET(0x88D9C0)

inline static constexpr unsigned int PFIDLLMCACG_TypeDefinitionIndex = 83007;

struct alignas(8) PFIDLLMCACG
{
	::POIHEHFMKKA* PLDIEGIGPNN; // 0x10
	::System::Int32 NACNMOEMIEJ; // 0x18

	::System::Void _ctor(::POIHEHFMKKA*& CJGGOMEMEBA, ::System::Int32& LJBLPAKBEHK)
	{
		return ((::System::Void(*)(::PVOID, ::POIHEHFMKKA*&, ::System::Int32&))((::PBYTE)hIl2Cpp + PFIDLLMCACG__CTOR_OFFSET))(this, CJGGOMEMEBA, LJBLPAKBEHK);
	}

	/*
	static ::PFIDLLMCACG CGLNBLPBDBJ()
	{
		return ((::PFIDLLMCACG(*)())((::PBYTE)hIl2Cpp + PFIDLLMCACG_CGLNBLPBDBJ_OFFSET))();
	}
	*/

	::System::Boolean PFNHGPFCJCD(::System::Int32& LJBLPAKBEHK, ::System::Int32& AHOCKMACNDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + PFIDLLMCACG_PFNHGPFCJCD_OFFSET))(this, LJBLPAKBEHK, AHOCKMACNDL);
	}
};
