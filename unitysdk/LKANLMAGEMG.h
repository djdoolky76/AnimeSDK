#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJKMKEEEIB;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define LKANLMAGEMG_AABBPFECBAA_OFFSET UNITYSDK_OFFSET(0x12667160)
#define LKANLMAGEMG_AFMAPJAFDJO_OFFSET UNITYSDK_OFFSET(0x12666EF0)
#define LKANLMAGEMG_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x12667290)
#define LKANLMAGEMG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x126674A0)
#define LKANLMAGEMG_NGOECKPFOKM_1_OFFSET UNITYSDK_OFFSET(0x12667200)
#define LKANLMAGEMG_NGOECKPFOKM_OFFSET UNITYSDK_OFFSET(0x12667000)
#define LKANLMAGEMG__CTOR_OFFSET UNITYSDK_OFFSET(0x12666DC0)

inline static constexpr unsigned int LKANLMAGEMG_TypeDefinitionIndex = 59704;

class LKANLMAGEMG : public ::System::Object
{
public:
	::System::Collections::Generic::Stack_1<::CAJKMKEEEIB*>* DNPKHCLLJKH; // 0x10
	::System::Collections::Generic::List_1<::CAJKMKEEEIB*>* PKHOAAKJKIA; // 0x18
	::System::Collections::Generic::List_1<::CAJKMKEEEIB*>* IIHGHCLOPKJ; // 0x20
	::System::Collections::Generic::List_1<::CAJKMKEEEIB*>* DCOCIJGNIPK; // 0x28
	::System::Boolean GOCNHNPHCGJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKANLMAGEMG__CTOR_OFFSET))(this);
	}

	::System::Void AFMAPJAFDJO(::CAJKMKEEEIB* JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::CAJKMKEEEIB*))((::PBYTE)hIl2Cpp + LKANLMAGEMG_AFMAPJAFDJO_OFFSET))(this, JCNPBHNNIJB);
	}

	::CAJKMKEEEIB* NGOECKPFOKM(::System::Single ODKENGMNCLL, ::System::Int32 BGDNEOLOMCF, ::System::Action* IILHKMNNKNJ, ::System::Action* GNHMKCDNPFL)
	{
		return ((::CAJKMKEEEIB*(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LKANLMAGEMG_NGOECKPFOKM_OFFSET))(this, ODKENGMNCLL, BGDNEOLOMCF, IILHKMNNKNJ, GNHMKCDNPFL);
	}

	::CAJKMKEEEIB* NGOECKPFOKM_1()
	{
		return ((::CAJKMKEEEIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKANLMAGEMG_NGOECKPFOKM_1_OFFSET))(this);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKANLMAGEMG_BCDLFIBCBIJ_OFFSET))(this);
	}

	::CAJKMKEEEIB* AABBPFECBAA()
	{
		return ((::CAJKMKEEEIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKANLMAGEMG_AABBPFECBAA_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Int32 DDPOIEOABOB, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + LKANLMAGEMG_LNGEAACMLEP_OFFSET))(this, DDPOIEOABOB, HILCHFMJCHO);
	}
};
