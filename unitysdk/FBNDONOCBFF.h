#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define FBNDONOCBFF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x876A50)
#define FBNDONOCBFF_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x19A6F530)
#define FBNDONOCBFF_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x19A6F450)
#define FBNDONOCBFF_BKGAIBCAGNC_OFFSET UNITYSDK_OFFSET(0x876930)
#define FBNDONOCBFF_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x8768B0)
#define FBNDONOCBFF_COMPARETO_OFFSET UNITYSDK_OFFSET(0x8768A0)
#define FBNDONOCBFF_DBFAIKKJACI_OFFSET UNITYSDK_OFFSET(0x19A6F5E0)
#define FBNDONOCBFF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8768C0)
#define FBNDONOCBFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x876890)
#define FBNDONOCBFF_FCJEACJMACP_1_OFFSET UNITYSDK_OFFSET(0x19A6F6E0)
#define FBNDONOCBFF_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x19A6F3D0)
#define FBNDONOCBFF_GCBMLKHCMPC_1_OFFSET UNITYSDK_OFFSET(0x19A6F040)
#define FBNDONOCBFF_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x19A6EF50)
#define FBNDONOCBFF_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0x876980)
#define FBNDONOCBFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8767C0)
#define FBNDONOCBFF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x876AD0)
#define FBNDONOCBFF_JDKDJGLILGJ_OFFSET UNITYSDK_OFFSET(0x876980)
#define FBNDONOCBFF_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x876930)
#define FBNDONOCBFF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8768D0)
#define FBNDONOCBFF_METHOD_10_OFFSET UNITYSDK_OFFSET(0x876930)
#define FBNDONOCBFF_METHOD_11_1_OFFSET UNITYSDK_OFFSET(0x876980)
#define FBNDONOCBFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8767B0)
#define FBNDONOCBFF__CTOR_OFFSET UNITYSDK_OFFSET(0x8766D0)

inline static constexpr unsigned int FBNDONOCBFF_TypeDefinitionIndex = 74862;

struct alignas(4) FBNDONOCBFF
{
	// static const ::System::Byte PIJEGONNPHM = 0xBC; // 0x0
	// static const ::System::Byte OEPOAKDEPJN = 0x87; // 0x0
	// static const ::System::Byte FIFIPOLLCAB = 0x2; // 0x0
	::System::UInt32 BCCHHPFLOJD; // 0x10

	::System::Void _ctor(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBNDONOCBFF__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNDONOCBFF_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNDONOCBFF_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FBNDONOCBFF_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 CompareTo(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FBNDONOCBFF_COMPARETO_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Int32 CompareTo_1(::FBNDONOCBFF AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::FBNDONOCBFF))((::PBYTE)hIl2Cpp + FBNDONOCBFF_COMPARETO_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	::System::Boolean Equals_1(::FBNDONOCBFF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FBNDONOCBFF))((::PBYTE)hIl2Cpp + FBNDONOCBFF_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::FBNDONOCBFF PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::FBNDONOCBFF, ::System::Boolean))((::PBYTE)hIl2Cpp + FBNDONOCBFF_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNDONOCBFF_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC_1(::FBNDONOCBFF PCFDCCAFEGO, ::FBNDONOCBFF MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::FBNDONOCBFF, ::FBNDONOCBFF))((::PBYTE)hIl2Cpp + FBNDONOCBFF_GCBMLKHCMPC_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean Method_10()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNDONOCBFF_METHOD_10_OFFSET))(this);
	}

	::System::Void Method_11_1(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBNDONOCBFF_METHOD_11_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JDKDJGLILGJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBNDONOCBFF_JDKDJGLILGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JNMNEFIEEOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNDONOCBFF_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void GEELJPMPDKC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBNDONOCBFF_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNDONOCBFF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean BKGAIBCAGNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNDONOCBFF_BKGAIBCAGNC_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::FBNDONOCBFF PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::FBNDONOCBFF, ::System::Boolean))((::PBYTE)hIl2Cpp + FBNDONOCBFF_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::System::Boolean BGMKLALLGEO(::FBNDONOCBFF ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::FBNDONOCBFF))((::PBYTE)hIl2Cpp + FBNDONOCBFF_BGMKLALLGEO_OFFSET))(ONFHHJELJBN);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FBNDONOCBFF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::FBNDONOCBFF BGMKLALLGEO_1(::System::Boolean ONFHHJELJBN)
	{
		return ((::FBNDONOCBFF(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FBNDONOCBFF_BGMKLALLGEO_1_OFFSET))(ONFHHJELJBN);
	}
	*/

	/*
	static ::FBNDONOCBFF DBFAIKKJACI(::FBNDONOCBFF PCFDCCAFEGO)
	{
		return ((::FBNDONOCBFF(*)(::FBNDONOCBFF))((::PBYTE)hIl2Cpp + FBNDONOCBFF_DBFAIKKJACI_OFFSET))(PCFDCCAFEGO);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP_1(::FBNDONOCBFF PCFDCCAFEGO, ::FBNDONOCBFF MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::FBNDONOCBFF, ::FBNDONOCBFF))((::PBYTE)hIl2Cpp + FBNDONOCBFF_FCJEACJMACP_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/
};
