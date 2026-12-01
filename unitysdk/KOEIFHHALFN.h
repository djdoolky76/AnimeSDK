#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define KOEIFHHALFN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x76F3D0)
#define KOEIFHHALFN_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x135D7550)
#define KOEIFHHALFN_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x135D7290)
#define KOEIFHHALFN_BKGAIBCAGNC_OFFSET UNITYSDK_OFFSET(0x76F450)
#define KOEIFHHALFN_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x76F220)
#define KOEIFHHALFN_COMPARETO_OFFSET UNITYSDK_OFFSET(0x76F210)
#define KOEIFHHALFN_DBFAIKKJACI_OFFSET UNITYSDK_OFFSET(0x135D7450)
#define KOEIFHHALFN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x76F230)
#define KOEIFHHALFN_EQUALS_OFFSET UNITYSDK_OFFSET(0x76F200)
#define KOEIFHHALFN_FCJEACJMACP_1_OFFSET UNITYSDK_OFFSET(0x135D78B0)
#define KOEIFHHALFN_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x135D7100)
#define KOEIFHHALFN_GCBMLKHCMPC_1_OFFSET UNITYSDK_OFFSET(0x135D7720)
#define KOEIFHHALFN_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x135D7600)
#define KOEIFHHALFN_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0x76F240)
#define KOEIFHHALFN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x76F130)
#define KOEIFHHALFN_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x76F370)
#define KOEIFHHALFN_JDKDJGLILGJ_OFFSET UNITYSDK_OFFSET(0x76F240)
#define KOEIFHHALFN_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x76F450)
#define KOEIFHHALFN_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x76F310)
#define KOEIFHHALFN_METHOD_16_1_OFFSET UNITYSDK_OFFSET(0x76F450)
#define KOEIFHHALFN_METHOD_8_OFFSET UNITYSDK_OFFSET(0x76F240)
#define KOEIFHHALFN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x76F120)
#define KOEIFHHALFN__CTOR_OFFSET UNITYSDK_OFFSET(0x76F040)

inline static constexpr unsigned int KOEIFHHALFN_TypeDefinitionIndex = 39586;

struct alignas(4) KOEIFHHALFN
{
	// static const ::System::Byte PIJEGONNPHM = 0x54; // 0x0
	// static const ::System::Byte OEPOAKDEPJN = 0x79; // 0x0
	// static const ::System::Byte FIFIPOLLCAB = 0x35; // 0x0
	::System::UInt32 BCCHHPFLOJD; // 0x10

	::System::Void _ctor(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOEIFHHALFN__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEIFHHALFN_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEIFHHALFN_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KOEIFHHALFN_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 CompareTo(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KOEIFHHALFN_COMPARETO_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Int32 CompareTo_1(::KOEIFHHALFN AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::KOEIFHHALFN))((::PBYTE)hIl2Cpp + KOEIFHHALFN_COMPARETO_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	::System::Boolean Equals_1(::KOEIFHHALFN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KOEIFHHALFN))((::PBYTE)hIl2Cpp + KOEIFHHALFN_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::KOEIFHHALFN PCFDCCAFEGO, ::KOEIFHHALFN MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::KOEIFHHALFN, ::KOEIFHHALFN))((::PBYTE)hIl2Cpp + KOEIFHHALFN_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Void Method_8(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOEIFHHALFN_METHOD_8_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::System::Boolean BGMKLALLGEO(::KOEIFHHALFN ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::KOEIFHHALFN))((::PBYTE)hIl2Cpp + KOEIFHHALFN_BGMKLALLGEO_OFFSET))(ONFHHJELJBN);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEIFHHALFN_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KOEIFHHALFN_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEIFHHALFN_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::KOEIFHHALFN DBFAIKKJACI(::KOEIFHHALFN PCFDCCAFEGO)
	{
		return ((::KOEIFHHALFN(*)(::KOEIFHHALFN))((::PBYTE)hIl2Cpp + KOEIFHHALFN_DBFAIKKJACI_OFFSET))(PCFDCCAFEGO);
	}
	*/

	/*
	static ::KOEIFHHALFN BGMKLALLGEO_1(::System::Boolean ONFHHJELJBN)
	{
		return ((::KOEIFHHALFN(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KOEIFHHALFN_BGMKLALLGEO_1_OFFSET))(ONFHHJELJBN);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::KOEIFHHALFN PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::KOEIFHHALFN, ::System::Boolean))((::PBYTE)hIl2Cpp + KOEIFHHALFN_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean Method_16_1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEIFHHALFN_METHOD_16_1_OFFSET))(this);
	}

	::System::Boolean JNMNEFIEEOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEIFHHALFN_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void JDKDJGLILGJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOEIFHHALFN_JDKDJGLILGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC_1(::KOEIFHHALFN PCFDCCAFEGO, ::KOEIFHHALFN MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::KOEIFHHALFN, ::KOEIFHHALFN))((::PBYTE)hIl2Cpp + KOEIFHHALFN_GCBMLKHCMPC_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Void GEELJPMPDKC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOEIFHHALFN_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::System::Boolean FCJEACJMACP_1(::KOEIFHHALFN PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::KOEIFHHALFN, ::System::Boolean))((::PBYTE)hIl2Cpp + KOEIFHHALFN_FCJEACJMACP_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean BKGAIBCAGNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEIFHHALFN_BKGAIBCAGNC_OFFSET))(this);
	}
};
