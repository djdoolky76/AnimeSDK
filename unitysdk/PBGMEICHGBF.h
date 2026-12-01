#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define PBGMEICHGBF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x8846E0)
#define PBGMEICHGBF_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x1B8AB560)
#define PBGMEICHGBF_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1B8AB1B0)
#define PBGMEICHGBF_BKGAIBCAGNC_OFFSET UNITYSDK_OFFSET(0x884690)
#define PBGMEICHGBF_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x8845A0)
#define PBGMEICHGBF_COMPARETO_OFFSET UNITYSDK_OFFSET(0x884590)
#define PBGMEICHGBF_DBFAIKKJACI_OFFSET UNITYSDK_OFFSET(0x1B8AB460)
#define PBGMEICHGBF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8845B0)
#define PBGMEICHGBF_EQUALS_OFFSET UNITYSDK_OFFSET(0x884580)
#define PBGMEICHGBF_FCJEACJMACP_1_OFFSET UNITYSDK_OFFSET(0x1B8AB3A0)
#define PBGMEICHGBF_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1B8AAF40)
#define PBGMEICHGBF_GCBMLKHCMPC_1_OFFSET UNITYSDK_OFFSET(0x1B8AB690)
#define PBGMEICHGBF_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1B8AB260)
#define PBGMEICHGBF_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0x8845C0)
#define PBGMEICHGBF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8844B0)
#define PBGMEICHGBF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x884760)
#define PBGMEICHGBF_JDKDJGLILGJ_OFFSET UNITYSDK_OFFSET(0x8845C0)
#define PBGMEICHGBF_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x884690)
#define PBGMEICHGBF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8847C0)
#define PBGMEICHGBF_METHOD_20_1_OFFSET UNITYSDK_OFFSET(0x884690)
#define PBGMEICHGBF_METHOD_8_OFFSET UNITYSDK_OFFSET(0x8845C0)
#define PBGMEICHGBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8844A0)
#define PBGMEICHGBF__CTOR_OFFSET UNITYSDK_OFFSET(0x8843C0)

inline static constexpr unsigned int PBGMEICHGBF_TypeDefinitionIndex = 68651;

struct alignas(4) PBGMEICHGBF
{
	// static const ::System::Byte PIJEGONNPHM = 0x9F; // 0x0
	// static const ::System::Byte OEPOAKDEPJN = 0x2D; // 0x0
	// static const ::System::Byte FIFIPOLLCAB = 0x4E; // 0x0
	::System::UInt32 BCCHHPFLOJD; // 0x10

	::System::Void _ctor(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBGMEICHGBF__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGMEICHGBF_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGMEICHGBF_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PBGMEICHGBF_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 CompareTo(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PBGMEICHGBF_COMPARETO_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Int32 CompareTo_1(::PBGMEICHGBF AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::PBGMEICHGBF))((::PBYTE)hIl2Cpp + PBGMEICHGBF_COMPARETO_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	::System::Boolean Equals_1(::PBGMEICHGBF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PBGMEICHGBF))((::PBYTE)hIl2Cpp + PBGMEICHGBF_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::PBGMEICHGBF PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PBGMEICHGBF, ::System::Boolean))((::PBYTE)hIl2Cpp + PBGMEICHGBF_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Void Method_8(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBGMEICHGBF_METHOD_8_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JNMNEFIEEOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGMEICHGBF_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Boolean BKGAIBCAGNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGMEICHGBF_BKGAIBCAGNC_OFFSET))(this);
	}

	::System::Void GEELJPMPDKC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBGMEICHGBF_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::PBGMEICHGBF BGMKLALLGEO(::System::Boolean ONFHHJELJBN)
	{
		return ((::PBGMEICHGBF(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PBGMEICHGBF_BGMKLALLGEO_OFFSET))(ONFHHJELJBN);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::PBGMEICHGBF PCFDCCAFEGO, ::PBGMEICHGBF MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PBGMEICHGBF, ::PBGMEICHGBF))((::PBYTE)hIl2Cpp + PBGMEICHGBF_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGMEICHGBF_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP_1(::PBGMEICHGBF PCFDCCAFEGO, ::PBGMEICHGBF MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PBGMEICHGBF, ::PBGMEICHGBF))((::PBYTE)hIl2Cpp + PBGMEICHGBF_FCJEACJMACP_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::PBGMEICHGBF DBFAIKKJACI(::PBGMEICHGBF PCFDCCAFEGO)
	{
		return ((::PBGMEICHGBF(*)(::PBGMEICHGBF))((::PBYTE)hIl2Cpp + PBGMEICHGBF_DBFAIKKJACI_OFFSET))(PCFDCCAFEGO);
	}
	*/

	/*
	static ::System::Boolean BGMKLALLGEO_1(::PBGMEICHGBF ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PBGMEICHGBF))((::PBYTE)hIl2Cpp + PBGMEICHGBF_BGMKLALLGEO_1_OFFSET))(ONFHHJELJBN);
	}
	*/

	::System::Void JDKDJGLILGJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBGMEICHGBF_JDKDJGLILGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PBGMEICHGBF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean Method_20_1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGMEICHGBF_METHOD_20_1_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC_1(::PBGMEICHGBF PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PBGMEICHGBF, ::System::Boolean))((::PBYTE)hIl2Cpp + PBGMEICHGBF_GCBMLKHCMPC_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGMEICHGBF_KFOEDOONLKE_OFFSET))(this);
	}
};
