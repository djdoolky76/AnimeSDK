#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/ValueType.h"

class CNHFCDBGCON;
namespace Foundation { class FunctionalObject; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKMCNMMDNON_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x855CF0)
#define IKMCNMMDNON_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x855C70)
#define IKMCNMMDNON_GPNEMMINGHN_1_OFFSET UNITYSDK_OFFSET(0x18B6C830)
#define IKMCNMMDNON_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18B6C410)
#define IKMCNMMDNON_NOPKGHGGGFI_OFFSET UNITYSDK_OFFSET(0x855BB0)
#define IKMCNMMDNON_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x855CE0)
#define IKMCNMMDNON__CTOR_OFFSET UNITYSDK_OFFSET(0x855B90)

inline static constexpr unsigned int IKMCNMMDNON_TypeDefinitionIndex = 55274;

struct alignas(8) IKMCNMMDNON
{
	::CNHFCDBGCON* DNPFIFJDELH; // 0x10
	::System::Action* CFPCBAJKBBH; // 0x18
	::Foundation::FunctionalObject* DDJJOABNIEP; // 0x20

	::System::Void _ctor(::CNHFCDBGCON* CFEMMLJOHDB, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::CNHFCDBGCON*, ::System::Action*))((::PBYTE)hIl2Cpp + IKMCNMMDNON__CTOR_OFFSET))(this, CFEMMLJOHDB, FBOBPCBMJCP);
	}

	/*
	static ::IKMCNMMDNON GPNEMMINGHN(::PFGAMMFBDPA ACEECFJMOMM, ::System::Action* FBOBPCBMJCP)
	{
		return ((::IKMCNMMDNON(*)(::PFGAMMFBDPA, ::System::Action*))((::PBYTE)hIl2Cpp + IKMCNMMDNON_GPNEMMINGHN_OFFSET))(ACEECFJMOMM, FBOBPCBMJCP);
	}
	*/

	::System::Void NOPKGHGGGFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMCNMMDNON_NOPKGHGGGFI_OFFSET))(this);
	}

	/*
	static ::IKMCNMMDNON GPNEMMINGHN_1(::System::Collections::Generic::List_1<::PFGAMMFBDPA>* CBGIMEHKAGK, ::System::Action* FBOBPCBMJCP)
	{
		return ((::IKMCNMMDNON(*)(::System::Collections::Generic::List_1<::PFGAMMFBDPA>*, ::System::Action*))((::PBYTE)hIl2Cpp + IKMCNMMDNON_GPNEMMINGHN_1_OFFSET))(CBGIMEHKAGK, FBOBPCBMJCP);
	}
	*/

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMCNMMDNON_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void OEDKJGMCKHA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IKMCNMMDNON_OEDKJGMCKHA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void CBKLCIHLEOA(::PFGAMMFBDPA ACEECFJMOMM)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA))((::PBYTE)hIl2Cpp + IKMCNMMDNON_CBKLCIHLEOA_OFFSET))(this, ACEECFJMOMM);
	}
};
