#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;
class JGHMNOHEDBO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GIHEIOOBEGF_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1F7F8DF0)
#define GIHEIOOBEGF_CJPPOMIMAPK_OFFSET UNITYSDK_OFFSET(0x1F7F8FF0)
#define GIHEIOOBEGF_HBMANGHNNLI_OFFSET UNITYSDK_OFFSET(0x1F7F1990)
#define GIHEIOOBEGF_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1F7F8F30)
#define GIHEIOOBEGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F7F8D40)
#define GIHEIOOBEGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7F8E90)

inline static constexpr unsigned int GIHEIOOBEGF_TypeDefinitionIndex = 98447;

class GIHEIOOBEGF : public ::BLDMLBBFJHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::JGHMNOHEDBO*>* HLGBHJBNFMC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIHEIOOBEGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + GIHEIOOBEGF_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIHEIOOBEGF_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::System::String* NEMKIJAJPDC, ::JGHMNOHEDBO* GOFMHBMIAJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::JGHMNOHEDBO*))((::PBYTE)hIl2Cpp + GIHEIOOBEGF_OOEFFNHLOAH_OFFSET))(this, NEMKIJAJPDC, GOFMHBMIAJO);
	}

	::System::Boolean CJPPOMIMAPK(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GIHEIOOBEGF_CJPPOMIMAPK_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Boolean HBMANGHNNLI(::System::String* NEMKIJAJPDC, ::JGHMNOHEDBO*& GOFMHBMIAJO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::JGHMNOHEDBO*&))((::PBYTE)hIl2Cpp + GIHEIOOBEGF_HBMANGHNNLI_OFFSET))(this, NEMKIJAJPDC, GOFMHBMIAJO);
	}
};
