#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNPPAHOKLOF.h"
#include "unitysdk/KELGHCGGCDE.h"
#include "unitysdk/LMMJIOEGPOI.h"
#include "unitysdk/System/Object.h"

class IHJEBKEDENF;

#define OFOCOOJEPEI_DOGMJFBKJPG_OFFSET UNITYSDK_OFFSET(0x1FC736E0)
#define OFOCOOJEPEI_GBLHFKAKHAE_OFFSET UNITYSDK_OFFSET(0x1FC8A3E0)
#define OFOCOOJEPEI_HJLHGDIMLLM_OFFSET UNITYSDK_OFFSET(0x1FC72B40)
#define OFOCOOJEPEI_IEMFEJFKLPD_OFFSET UNITYSDK_OFFSET(0x1FC8A390)
#define OFOCOOJEPEI_ILILJDGLEFO_OFFSET UNITYSDK_OFFSET(0x1FC72560)
#define OFOCOOJEPEI_MDNFDKBGILO_OFFSET UNITYSDK_OFFSET(0x1FC739C0)
#define OFOCOOJEPEI_MICOPMEPFDO_OFFSET UNITYSDK_OFFSET(0x1FC72610)
#define OFOCOOJEPEI_MJKKAIFIBDG_OFFSET UNITYSDK_OFFSET(0x1FC725C0)
#define OFOCOOJEPEI_PBOCPKKAODL_OFFSET UNITYSDK_OFFSET(0x1FC73AA0)
#define OFOCOOJEPEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC8A2A0)
#define OFOCOOJEPEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC739B0)

inline static constexpr unsigned int OFOCOOJEPEI_TypeDefinitionIndex = 34958;

class OFOCOOJEPEI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Byte>** StaticGet_GKCFDEOCGBF()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(OFOCOOJEPEI_TypeDefinitionIndex)->GetStaticField(0x2B4F0);
	}
	static ::System::UInt32* StaticGet_MPIHGPKGBPK()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(OFOCOOJEPEI_TypeDefinitionIndex)->GetStaticField(0x8D60);
	}
	::System::UInt32 ONIBMBKCLMO; // 0x10
	::System::UInt32 PMINPAMHLHI; // 0x14
	::System::UInt64 CIHEKLOGMEM; // 0x18
	::System::UInt32 HIEDELDKPCC; // 0x20
	::KELGHCGGCDE FAHHGMLECCC; // 0x24
	::System::UInt32 MEKNKNIELBP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFOCOOJEPEI__CCTOR_OFFSET))();
	}

	::System::Int64 DOGMJFBKJPG()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_DOGMJFBKJPG_OFFSET))(this);
	}

	::System::Boolean MJKKAIFIBDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_MJKKAIFIBDG_OFFSET))(this);
	}

	::System::Int64 IEMFEJFKLPD()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_IEMFEJFKLPD_OFFSET))(this);
	}

	::System::Boolean GBLHFKAKHAE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_GBLHFKAKHAE_OFFSET))(this);
	}

	::CNPPAHOKLOF MICOPMEPFDO()
	{
		return ((::CNPPAHOKLOF(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_MICOPMEPFDO_OFFSET))(this);
	}

	::System::Boolean MDNFDKBGILO(::IHJEBKEDENF* FJDPLDBKNBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHJEBKEDENF*))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_MDNFDKBGILO_OFFSET))(this, FJDPLDBKNBA);
	}

	::LMMJIOEGPOI HJLHGDIMLLM()
	{
		return ((::LMMJIOEGPOI(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_HJLHGDIMLLM_OFFSET))(this);
	}

	::System::Boolean ILILJDGLEFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_ILILJDGLEFO_OFFSET))(this);
	}

	::System::Boolean PBOCPKKAODL(::IHJEBKEDENF* FJDPLDBKNBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHJEBKEDENF*))((::PBYTE)hIl2Cpp + OFOCOOJEPEI_PBOCPKKAODL_OFFSET))(this, FJDPLDBKNBA);
	}
};
