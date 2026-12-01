#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class APGMJEIFCAE;
namespace System { class Object; }
namespace System { class String; }

#define EFHFNFJHFEA_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x950120)
#define EFHFNFJHFEA_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1F19A8B0)
#define EFHFNFJHFEA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x950000)
#define EFHFNFJHFEA_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x950060)
#define EFHFNFJHFEA_EQUALS_OFFSET UNITYSDK_OFFSET(0x94FFB0)
#define EFHFNFJHFEA_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1F19ACC0)
#define EFHFNFJHFEA_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1F19AD90)
#define EFHFNFJHFEA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x950070)
#define EFHFNFJHFEA_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x9501C0)
#define EFHFNFJHFEA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x950230)
#define EFHFNFJHFEA_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x950220)
#define EFHFNFJHFEA_LNEOFPIJHFB_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define EFHFNFJHFEA_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x950290)
#define EFHFNFJHFEA_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x9501A0)
#define EFHFNFJHFEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9500C0)
#define EFHFNFJHFEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F19A8A0)
#define EFHFNFJHFEA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x94FF90)
#define EFHFNFJHFEA__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int EFHFNFJHFEA_TypeDefinitionIndex = 7891;

struct alignas(4) EFHFNFJHFEA
{
	static ::EFHFNFJHFEA* StaticGet_HCEHGMLFIBD()
	{
		return (::EFHFNFJHFEA*)Il2CppClass::FromTypeDefinitionIndex(EFHFNFJHFEA_TypeDefinitionIndex)->GetStaticField(0x39D0);
	}
	// static const ::System::Int32 EKHIDEADOID = 0x0; // 0x0
	::System::Int32 CIIEBEDHJBH; // 0x10

	::System::Void _ctor(::System::Int32 JEGJLJJOEHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFHFNFJHFEA__CTOR_OFFSET))(this, JEGJLJJOEHG);
	}

	::System::Void _ctor_1(::APGMJEIFCAE* GDGOMAGKHDE)
	{
		return ((::System::Void(*)(::PVOID, ::APGMJEIFCAE*))((::PBYTE)hIl2Cpp + EFHFNFJHFEA__CTOR_1_OFFSET))(this, GDGOMAGKHDE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFHFNFJHFEA__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::EFHFNFJHFEA AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFHFNFJHFEA))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::APGMJEIFCAE* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::APGMJEIFCAE*))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean Equals_2(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_EQUALS_2_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_TOSTRING_OFFSET))(this);
	}

	/*
	static ::EFHFNFJHFEA BGMKLALLGEO(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EFHFNFJHFEA(*)(::System::Int32))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_BGMKLALLGEO_OFFSET))(NPEBDKCKMOI);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 LNEOFPIJHFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_LNEOFPIJHFB_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::APGMJEIFCAE* LKFGEHPMPCB()
	{
		return ((::APGMJEIFCAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_LKFGEHPMPCB_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::EFHFNFJHFEA GOGJODBCPHH, ::EFHFNFJHFEA LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::EFHFNFJHFEA, ::EFHFNFJHFEA))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_PFNHGPFCJCD_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::EFHFNFJHFEA GOGJODBCPHH, ::EFHFNFJHFEA LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::EFHFNFJHFEA, ::EFHFNFJHFEA))((::PBYTE)hIl2Cpp + EFHFNFJHFEA_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
