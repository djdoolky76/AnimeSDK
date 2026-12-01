#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEKEGNMDCMN.h"
#include "unitysdk/System/Object.h"

class AHPAMANHJJM;
class BJJBLPDBHEA;
class FNMGJLJPKPB;
class JHMLOPABCEG;
namespace MoleMole { class UIBaseController; }
namespace System { class String; }

#define HNBBJEONHMO_AMPMGANCLHP_OFFSET UNITYSDK_OFFSET(0x19CEAA60)
#define HNBBJEONHMO_BPIOHEBBDPE_OFFSET UNITYSDK_OFFSET(0x19CEB160)
#define HNBBJEONHMO_CMLKEHHCCNE_OFFSET UNITYSDK_OFFSET(0x19CEAEB0)
#define HNBBJEONHMO_KONIJEIPEPC_OFFSET UNITYSDK_OFFSET(0x19CEB050)
#define HNBBJEONHMO_MHJDEMNIIOE_OFFSET UNITYSDK_OFFSET(0x19CEAD10)
#define HNBBJEONHMO_MIHFHBLKHKB_OFFSET UNITYSDK_OFFSET(0x19CEAB10)
#define HNBBJEONHMO_OGLPIDPOFMH_OFFSET UNITYSDK_OFFSET(0x19CEA970)
#define HNBBJEONHMO_OOFICJCDGPN_OFFSET UNITYSDK_OFFSET(0x19CEACB0)
#define HNBBJEONHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x19CEA840)

inline static constexpr unsigned int HNBBJEONHMO_TypeDefinitionIndex = 65243;

class HNBBJEONHMO : public ::System::Object
{
public:
	::AHPAMANHJJM* PELLLKDNDFB; // 0x10
	::BJJBLPDBHEA* JPODPJDKNFJ; // 0x18
	::FNMGJLJPKPB* JIPCNFBFCBO; // 0x20
	::MoleMole::UIBaseController* KALKEPJLGIN; // 0x28
	::JHMLOPABCEG* FENFLEIIDDL; // 0x30
	::System::Int32 ABJBMKCJIDA; // 0x38
	::NEKEGNMDCMN AJCMKGELHAN; // 0x3C
	::System::Int32 BIOCAHKFBAA; // 0x40
	::System::Int32 ENAMPHDPHPE; // 0x44

	::System::Void _ctor(::BJJBLPDBHEA* OFBPAKBGPOJ, ::FNMGJLJPKPB* KALKEPJLGIN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::BJJBLPDBHEA*, ::FNMGJLJPKPB*, ::System::Int32))((::PBYTE)hIl2Cpp + HNBBJEONHMO__CTOR_OFFSET))(this, OFBPAKBGPOJ, KALKEPJLGIN, BIOCAHKFBAA);
	}

	::System::Void OGLPIDPOFMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBJEONHMO_OGLPIDPOFMH_OFFSET))(this);
	}

	::System::String* AMPMGANCLHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBJEONHMO_AMPMGANCLHP_OFFSET))(this);
	}

	::System::Void MIHFHBLKHKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBJEONHMO_MIHFHBLKHKB_OFFSET))(this);
	}

	::System::String* OOFICJCDGPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBJEONHMO_OOFICJCDGPN_OFFSET))(this);
	}

	::System::Void MHJDEMNIIOE(::System::Int32 PDKDJEEIKFD, ::NEKEGNMDCMN AJCMKGELHAN, ::System::Int32 ABJBMKCJIDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NEKEGNMDCMN, ::System::Int32))((::PBYTE)hIl2Cpp + HNBBJEONHMO_MHJDEMNIIOE_OFFSET))(this, PDKDJEEIKFD, AJCMKGELHAN, ABJBMKCJIDA);
	}

	::System::Void CMLKEHHCCNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBJEONHMO_CMLKEHHCCNE_OFFSET))(this);
	}

	::System::Void KONIJEIPEPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBJEONHMO_KONIJEIPEPC_OFFSET))(this);
	}

	::System::String* BPIOHEBBDPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBJEONHMO_BPIOHEBBDPE_OFFSET))(this);
	}
};
