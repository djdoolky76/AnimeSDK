#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHGPCCNFHKI_HJDNKKKFECN.h"
#include "unitysdk/DHGPCCNFHKI_OINDKAFAANM.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JLPDILLGGLD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DHGPCCNFHKI_BKDCAOAJKCH_OFFSET UNITYSDK_OFFSET(0x1441EBB0)
#define DHGPCCNFHKI_CIPMHPEDFEA_OFFSET UNITYSDK_OFFSET(0x1441E210)
#define DHGPCCNFHKI_GBKPGNFPFOK_OFFSET UNITYSDK_OFFSET(0x1441EC10)
#define DHGPCCNFHKI_GHAEDFJOLKG_OFFSET UNITYSDK_OFFSET(0x1441E1F0)
#define DHGPCCNFHKI_GPDLIGHNNHA_OFFSET UNITYSDK_OFFSET(0x1441E4F0)
#define DHGPCCNFHKI_KIJDNLLJNAD_OFFSET UNITYSDK_OFFSET(0x1441E8C0)
#define DHGPCCNFHKI_LNAHPMPANFK_OFFSET UNITYSDK_OFFSET(0x1441E990)
#define DHGPCCNFHKI_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x1441E200)
#define DHGPCCNFHKI_MOHMPJADEHO_OFFSET UNITYSDK_OFFSET(0x1441E920)
#define DHGPCCNFHKI_ONREADY_OFFSET UNITYSDK_OFFSET(0x1441DCD0)
#define DHGPCCNFHKI_PGGKOEGJEDC_OFFSET UNITYSDK_OFFSET(0x1441ECA0)
#define DHGPCCNFHKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1441E040)

inline static constexpr unsigned int DHGPCCNFHKI_TypeDefinitionIndex = 49198;

class DHGPCCNFHKI
{
public:
	// static const ::System::String* BKKCODIGIIF; // 0x0
	// static const ::System::String* DJLDKDDNGNH; // 0x0
	// static const ::System::String* EMGCOBJNKGG; // 0x0
	// static const ::System::String* AAGCGIOHCLB; // 0x0
	::Il2CppArray<::System::String*>* LNFHCODCACO; // 0x28
	::Il2CppArray<::System::String*>* AKNLJGJKIHF; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* FDBGJJNBEGM; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* AAPDKJBJIBA; // 0x40
	::System::Boolean LKJGNPEJOLN; // 0x48
	::System::Byte _padding0[0x3];
	::Foundation::Coroutine::CoroutineHandle MIOCDDMDMLF; // 0x4C
	::Foundation::Coroutine::CoroutineHandle DABGPCJGBLL; // 0x50
	::System::Single BIFFFHAJMJH; // 0x54
	::System::Single LNAGIEADIMH; // 0x58
	::DHGPCCNFHKI_OINDKAFAANM CPFHDCOILDM; // 0x5C
	::UnityEngine::Vector3 GHCMPNIKHEM; // 0x60
	::System::Single NACGKGGKIGJ; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGPCCNFHKI__CTOR_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_ONREADY_OFFSET))(this);
	}

	::System::Boolean GHAEDFJOLKG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_GHAEDFJOLKG_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void CIPMHPEDFEA(::DHGPCCNFHKI_OINDKAFAANM ANENMMIMDGH, ::DHGPCCNFHKI_HJDNKKKFECN OHLCMCGFPNJ)
	{
		return ((::System::Void(*)(::PVOID, ::DHGPCCNFHKI_OINDKAFAANM, ::DHGPCCNFHKI_HJDNKKKFECN))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_CIPMHPEDFEA_OFFSET))(this, ANENMMIMDGH, OHLCMCGFPNJ);
	}

	::System::Void KIJDNLLJNAD(::Il2CppArray<::System::String*>* AFACDBJFFJC, ::Il2CppArray<::System::String*>* LGJMICALIHF)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_KIJDNLLJNAD_OFFSET))(this, AFACDBJFFJC, LGJMICALIHF);
	}

	::System::Void MOHMPJADEHO(::System::Single CDLKLAINDFB, ::System::Single HNLIHCLKNOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_MOHMPJADEHO_OFFSET))(this, CDLKLAINDFB, HNLIHCLKNOB);
	}

	::System::Void LNAHPMPANFK(::DHGPCCNFHKI_OINDKAFAANM ANENMMIMDGH, ::DHGPCCNFHKI_HJDNKKKFECN OHLCMCGFPNJ)
	{
		return ((::System::Void(*)(::PVOID, ::DHGPCCNFHKI_OINDKAFAANM, ::DHGPCCNFHKI_HJDNKKKFECN))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_LNAHPMPANFK_OFFSET))(this, ANENMMIMDGH, OHLCMCGFPNJ);
	}

	::System::Void BKDCAOAJKCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_BKDCAOAJKCH_OFFSET))(this);
	}

	::System::Void GBKPGNFPFOK(::System::Boolean JKGKDMNNJAC, ::UnityEngine::Vector3 HEKAEMHGIJH, ::System::Single BGFGNHDPNBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_GBKPGNFPFOK_OFFSET))(this, JKGKDMNNJAC, HEKAEMHGIJH, BGFGNHDPNBM);
	}

	::JLPDILLGGLD* GPDLIGHNNHA()
	{
		return ((::JLPDILLGGLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_GPDLIGHNNHA_OFFSET))(this);
	}

	::System::Void PGGKOEGJEDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGPCCNFHKI_PGGKOEGJEDC_OFFSET))(this);
	}
};
