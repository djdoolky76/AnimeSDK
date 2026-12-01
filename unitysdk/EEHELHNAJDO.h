#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDHBLMHNEAI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEHELHNAJDO_BCDLKIGEDBP_OFFSET UNITYSDK_OFFSET(0x16D0A8B0)
#define EEHELHNAJDO_CABFKDBDJAD_OFFSET UNITYSDK_OFFSET(0x16D0A9D0)
#define EEHELHNAJDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16D0A7C0)
#define EEHELHNAJDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16D0A7B0)
#define EEHELHNAJDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16D0A9C0)
#define EEHELHNAJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x16D0A7A0)

inline static constexpr unsigned int EEHELHNAJDO_TypeDefinitionIndex = 12491;

class EEHELHNAJDO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DOMCECCCHBE; // 0x10
	::MDHBLMHNEAI PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* BGECINFBHCA; // 0x30
	::System::Int32 DGOHEMAHCHJ; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::MDHBLMHNEAI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MDHBLMHNEAI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEHELHNAJDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEHELHNAJDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELHNAJDO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BCDLKIGEDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELHNAJDO_BCDLKIGEDBP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELHNAJDO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CABFKDBDJAD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHELHNAJDO_CABFKDBDJAD_OFFSET))(this);
	}
};
