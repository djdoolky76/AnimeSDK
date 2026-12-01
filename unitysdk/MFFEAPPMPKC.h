#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLKGAFNOGIF.h"

class KILCFOKKEOG;
namespace System { class String; }
template <typename T> class GNLPHIKEIML_1;

#define MFFEAPPMPKC_BIKGDDDAAKA_OFFSET UNITYSDK_OFFSET(0x21035140)
#define MFFEAPPMPKC_GLKJDPEAEHM_1_OFFSET UNITYSDK_OFFSET(0x210351B0)
#define MFFEAPPMPKC_MFFHBLLPLNH_OFFSET UNITYSDK_OFFSET(0x21034FA0)
#define MFFEAPPMPKC__CTOR_OFFSET UNITYSDK_OFFSET(0x21034F90)

inline static constexpr unsigned int MFFEAPPMPKC_TypeDefinitionIndex = 29905;

class MFFEAPPMPKC : public ::BLKGAFNOGIF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFEAPPMPKC__CTOR_OFFSET))(this);
	}

	::System::Void MFFHBLLPLNH(::GNLPHIKEIML_1<::KILCFOKKEOG*>* ODIPNFDIIEK)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::KILCFOKKEOG*>*))((::PBYTE)hIl2Cpp + MFFEAPPMPKC_MFFHBLLPLNH_OFFSET))(this, ODIPNFDIIEK);
	}

	::System::Void BIKGDDDAAKA(::MFFEAPPMPKC* EEIAIMBFMFF)
	{
		return ((::System::Void(*)(::PVOID, ::MFFEAPPMPKC*))((::PBYTE)hIl2Cpp + MFFEAPPMPKC_BIKGDDDAAKA_OFFSET))(this, EEIAIMBFMFF);
	}

	::System::Void GLKJDPEAEHM_1(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MFFEAPPMPKC_GLKJDPEAEHM_1_OFFSET))(this, NEMKIJAJPDC);
	}
};
