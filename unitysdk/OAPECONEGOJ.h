#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class KJKNILLBGMM;

#define OAPECONEGOJ_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x7C9120)
#define OAPECONEGOJ_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x7C9140)
#define OAPECONEGOJ_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7C9130)
#define OAPECONEGOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15027FC0)
#define OAPECONEGOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C90F0)

inline static constexpr unsigned int OAPECONEGOJ_TypeDefinitionIndex = 73131;

struct alignas(8) OAPECONEGOJ
{
	static ::OAPECONEGOJ* StaticGet_HCEHGMLFIBD()
	{
		return (::OAPECONEGOJ*)Il2CppClass::FromTypeDefinitionIndex(OAPECONEGOJ_TypeDefinitionIndex)->GetStaticField(0x455D0);
	}
	// static const ::System::Int32 LMCOKMEOMPD = 0x0; // 0x0
	::System::UInt32 DAFBOPFEHKL; // 0x10
	::System::Byte _padding0[0x4];
	::KJKNILLBGMM* MFMJMPKFFPP; // 0x18

	::System::Void _ctor(::KJKNILLBGMM* FOEOGBHHIKD)
	{
		return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*))((::PBYTE)hIl2Cpp + OAPECONEGOJ__CTOR_OFFSET))(this, FOEOGBHHIKD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAPECONEGOJ__CCTOR_OFFSET))();
	}

	::System::Boolean EIFBDBMDMAJ(::KJKNILLBGMM*& FOEOGBHHIKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::KJKNILLBGMM*&))((::PBYTE)hIl2Cpp + OAPECONEGOJ_EIFBDBMDMAJ_OFFSET))(this, FOEOGBHHIKD);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPECONEGOJ_PFNHGPFCJCD_OFFSET))(this);
	}

	::KJKNILLBGMM* LKFGEHPMPCB()
	{
		return ((::KJKNILLBGMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPECONEGOJ_LKFGEHPMPCB_OFFSET))(this);
	}
};
