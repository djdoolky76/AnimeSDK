#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAMHGBEBHAN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define APGAJBGEGFD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1527CF50)
#define APGAJBGEGFD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1527D150)
#define APGAJBGEGFD_IHABADKAONL_OFFSET UNITYSDK_OFFSET(0x1527CC10)
#define APGAJBGEGFD_KMGEDCGKAIF_OFFSET UNITYSDK_OFFSET(0x1527CD20)
#define APGAJBGEGFD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1527CF40)
#define APGAJBGEGFD_MGIHMOHGAMH_OFFSET UNITYSDK_OFFSET(0x1527D040)
#define APGAJBGEGFD_OBHPHGOEPEL_OFFSET UNITYSDK_OFFSET(0x1527CE30)
#define APGAJBGEGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1527CC00)

inline static constexpr unsigned int APGAJBGEGFD_TypeDefinitionIndex = 11307;

class APGAJBGEGFD : public ::System::Object
{
public:
	::System::String* FADAEMMHAJO; // 0x10
	::System::String* MDHFIMEEGBD; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::NAMHGBEBHAN PCKGGOHFLAO; // 0x28
	::System::String* LDEECNIAJAF; // 0x38
	::System::String* GKODBJFCEJC; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::NAMHGBEBHAN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NAMHGBEBHAN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + APGAJBGEGFD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* IHABADKAONL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APGAJBGEGFD_IHABADKAONL_OFFSET))(this);
	}

	::System::String* KMGEDCGKAIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APGAJBGEGFD_KMGEDCGKAIF_OFFSET))(this);
	}

	::System::String* OBHPHGOEPEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APGAJBGEGFD_OBHPHGOEPEL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APGAJBGEGFD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGAJBGEGFD_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MGIHMOHGAMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APGAJBGEGFD_MGIHMOHGAMH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APGAJBGEGFD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
