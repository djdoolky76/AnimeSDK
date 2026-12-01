#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JACOAJCPMPB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class HDKBFIICEEA_HPDNKJLJAPD;
namespace Foundation { template <typename T> class ObjectPool_1; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDKBFIICEEA_AOMMCFNBLMI_OFFSET UNITYSDK_OFFSET(0x16880100)
#define HDKBFIICEEA_BENKDMEMCPL_OFFSET UNITYSDK_OFFSET(0x1687F2F0)
#define HDKBFIICEEA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1687F0C0)
#define HDKBFIICEEA_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1687F1A0)
#define HDKBFIICEEA_FAADIAHJAHO_OFFSET UNITYSDK_OFFSET(0x16880460)
#define HDKBFIICEEA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x16880160)
#define HDKBFIICEEA_GELMHFEPNBH_OFFSET UNITYSDK_OFFSET(0x168803C0)
#define HDKBFIICEEA_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x16880290)
#define HDKBFIICEEA_ICHPPHOOBPM_OFFSET UNITYSDK_OFFSET(0x1687FB00)
#define HDKBFIICEEA_JBPPFFFNKEA_OFFSET UNITYSDK_OFFSET(0x1687F1E0)
#define HDKBFIICEEA_LNOCJKEEFHB_OFFSET UNITYSDK_OFFSET(0x16880410)
#define HDKBFIICEEA_LPIHJOCPIAL_OFFSET UNITYSDK_OFFSET(0x1687F780)
#define HDKBFIICEEA_NDPHCJDCOIC_OFFSET UNITYSDK_OFFSET(0x168800B0)
#define HDKBFIICEEA_OGNHBBKBOOH_OFFSET UNITYSDK_OFFSET(0x16880300)
#define HDKBFIICEEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1687FF40)
#define HDKBFIICEEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1687FE90)

inline static constexpr unsigned int HDKBFIICEEA_TypeDefinitionIndex = 88077;

class HDKBFIICEEA : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::System::Object*>** StaticGet_KKKEAOLPGBM()
	{
		return (::Foundation::ObjectPool_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HDKBFIICEEA_TypeDefinitionIndex)->GetStaticField(0x489D0);
	}
	static ::Foundation::ObjectPool_1<::System::Object*>** StaticGet_EIPFOJCOKHB()
	{
		return (::Foundation::ObjectPool_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HDKBFIICEEA_TypeDefinitionIndex)->GetStaticField(0x489D8);
	}
	::System::Collections::Generic::List_1<::JACOAJCPMPB>* LPNHNOBHNEM; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* DLAECACNLIA; // 0x18
	::System::Boolean LAMEMOFDEHL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDKBFIICEEA__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_DISPOSE_OFFSET))(this);
	}

	::System::Boolean JBPPFFFNKEA(::JACOAJCPMPB& GIGMJBEEILC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JACOAJCPMPB&))((::PBYTE)hIl2Cpp + HDKBFIICEEA_JBPPFFFNKEA_OFFSET))(this, GIGMJBEEILC);
	}

	::System::Boolean BENKDMEMCPL(::JACOAJCPMPB& GIGMJBEEILC, ::System::Action_1<::BIEALELKABP>* LLLDLGLEJFN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JACOAJCPMPB&, ::System::Action_1<::BIEALELKABP>*))((::PBYTE)hIl2Cpp + HDKBFIICEEA_BENKDMEMCPL_OFFSET))(this, GIGMJBEEILC, LLLDLGLEJFN);
	}

	::System::Boolean LPIHJOCPIAL(::JACOAJCPMPB& GIGMJBEEILC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JACOAJCPMPB&))((::PBYTE)hIl2Cpp + HDKBFIICEEA_LPIHJOCPIAL_OFFSET))(this, GIGMJBEEILC);
	}

	::System::Boolean ICHPPHOOBPM(::BIEALELKABP& HDIHPAALMDF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BIEALELKABP&))((::PBYTE)hIl2Cpp + HDKBFIICEEA_ICHPPHOOBPM_OFFSET))(this, HDIHPAALMDF);
	}

	::System::Boolean NDPHCJDCOIC(::JACOAJCPMPB& GIGMJBEEILC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JACOAJCPMPB&))((::PBYTE)hIl2Cpp + HDKBFIICEEA_NDPHCJDCOIC_OFFSET))(this, GIGMJBEEILC);
	}

	::System::Boolean AOMMCFNBLMI(::JACOAJCPMPB& GIGMJBEEILC, ::System::Action_1<::BIEALELKABP>* LLLDLGLEJFN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JACOAJCPMPB&, ::System::Action_1<::BIEALELKABP>*))((::PBYTE)hIl2Cpp + HDKBFIICEEA_AOMMCFNBLMI_OFFSET))(this, GIGMJBEEILC, LLLDLGLEJFN);
	}

	static ::HDKBFIICEEA* FCMCFAJKCED()
	{
		return ((::HDKBFIICEEA*(*)())((::PBYTE)hIl2Cpp + HDKBFIICEEA_FCMCFAJKCED_OFFSET))();
	}

	static ::System::Void HGIACFPEPKO(::HDKBFIICEEA_HPDNKJLJAPD* GIGMJBEEILC)
	{
		return ((::System::Void(*)(::HDKBFIICEEA_HPDNKJLJAPD*))((::PBYTE)hIl2Cpp + HDKBFIICEEA_HGIACFPEPKO_OFFSET))(GIGMJBEEILC);
	}

	static ::HDKBFIICEEA_HPDNKJLJAPD* OGNHBBKBOOH()
	{
		return ((::HDKBFIICEEA_HPDNKJLJAPD*(*)())((::PBYTE)hIl2Cpp + HDKBFIICEEA_OGNHBBKBOOH_OFFSET))();
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Boolean GELMHFEPNBH(::JACOAJCPMPB& GIGMJBEEILC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JACOAJCPMPB&))((::PBYTE)hIl2Cpp + HDKBFIICEEA_GELMHFEPNBH_OFFSET))(this, GIGMJBEEILC);
	}

	::System::Boolean LNOCJKEEFHB(::BIEALELKABP& HDIHPAALMDF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BIEALELKABP&))((::PBYTE)hIl2Cpp + HDKBFIICEEA_LNOCJKEEFHB_OFFSET))(this, HDIHPAALMDF);
	}

	::System::Void FAADIAHJAHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_FAADIAHJAHO_OFFSET))(this);
	}
};
