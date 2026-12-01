#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEHBCDANLKK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAMIMEHHOMI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B1CB80)
#define CAMIMEHHOMI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B1C5A0)
#define CAMIMEHHOMI_HOCCJADOFDC_OFFSET UNITYSDK_OFFSET(0x16B1C2D0)
#define CAMIMEHHOMI_LBOFPAKBEON_OFFSET UNITYSDK_OFFSET(0x16B1C920)
#define CAMIMEHHOMI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B1CC70)
#define CAMIMEHHOMI_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x16B1C5B0)
#define CAMIMEHHOMI_NKDJOEIKMAG_OFFSET UNITYSDK_OFFSET(0x16B1C810)
#define CAMIMEHHOMI_PHMMBPNGOFK_OFFSET UNITYSDK_OFFSET(0x16B1CC80)
#define CAMIMEHHOMI__CTOR_OFFSET UNITYSDK_OFFSET(0x16B1C2C0)

inline static constexpr unsigned int CAMIMEHHOMI_TypeDefinitionIndex = 11691;

class CAMIMEHHOMI : public ::System::Object
{
public:
	::HEHBCDANLKK PCKGGOHFLAO; // 0x10
	::System::String* OBDENPGOIPI; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* BBEENLIGFKM; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* DMPBPEFBKEO; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* MIJGDHAFKAH; // 0x40
	::System::String* FFBBNHMEFDA; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x51
	::System::Byte FAENICJPIJI; // 0x52

	::System::Void _ctor(::HEHBCDANLKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HEHBCDANLKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CAMIMEHHOMI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HOCCJADOFDC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_HOCCJADOFDC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::String*>* LPMKFODCIOP()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_LPMKFODCIOP_OFFSET))(this);
	}

	::System::String* NKDJOEIKMAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_NKDJOEIKMAG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* LBOFPAKBEON()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_LBOFPAKBEON_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PHMMBPNGOFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMIMEHHOMI_PHMMBPNGOFK_OFFSET))(this);
	}
};
