#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKEGJCOJPBD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDKOJJOMOAH_CHOEDBJKJEM_OFFSET UNITYSDK_OFFSET(0x1533DF70)
#define BDKOJJOMOAH_CIGIPAPKCGG_OFFSET UNITYSDK_OFFSET(0x1533D940)
#define BDKOJJOMOAH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1533DE60)
#define BDKOJJOMOAH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1533DF60)
#define BDKOJJOMOAH_KLKPCEIIJME_OFFSET UNITYSDK_OFFSET(0x1533D830)
#define BDKOJJOMOAH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1533DF50)
#define BDKOJJOMOAH_MHDKPDADCAM_OFFSET UNITYSDK_OFFSET(0x1533DB90)
#define BDKOJJOMOAH_PANPPHAIHDP_OFFSET UNITYSDK_OFFSET(0x1533DA80)
#define BDKOJJOMOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1533D820)

inline static constexpr unsigned int BDKOJJOMOAH_TypeDefinitionIndex = 9516;

class BDKOJJOMOAH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EKEGJCOJPBD PCKGGOHFLAO; // 0x18
	::System::String* JNAABAKABGF; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* EAIHLOBJEMM; // 0x30
	::System::String* HNDJFDMBNCG; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* JGGENPFLHMC; // 0x40
	::System::Byte KAOKKHKODIH; // 0x48
	::System::Byte NALJFKDIGOE; // 0x49
	::System::Byte _padding0[0x2];
	::System::Int32 PAPPKFLLFJC; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte FAENICJPIJI; // 0x51
	::System::Byte IBBLKMJBGBE; // 0x52
	::System::Byte DADFBFFEDDO; // 0x53

	::System::Void _ctor(::EKEGJCOJPBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EKEGJCOJPBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BDKOJJOMOAH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KLKPCEIIJME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_KLKPCEIIJME_OFFSET))(this);
	}

	::System::Int32 CIGIPAPKCGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_CIGIPAPKCGG_OFFSET))(this);
	}

	::System::String* PANPPHAIHDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_PANPPHAIHDP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MHDKPDADCAM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_MHDKPDADCAM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CHOEDBJKJEM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKOJJOMOAH_CHOEDBJKJEM_OFFSET))(this);
	}
};
