#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOJGNEEKNIH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LIEFMOPADEB_BHOKGLDDCNE_OFFSET UNITYSDK_OFFSET(0x14977550)
#define LIEFMOPADEB_CJNPECLMJHP_OFFSET UNITYSDK_OFFSET(0x14977260)
#define LIEFMOPADEB_CPGGBEKJPPA_OFFSET UNITYSDK_OFFSET(0x14977690)
#define LIEFMOPADEB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14977170)
#define LIEFMOPADEB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14977540)
#define LIEFMOPADEB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14977530)
#define LIEFMOPADEB__CTOR_OFFSET UNITYSDK_OFFSET(0x14977160)

inline static constexpr unsigned int LIEFMOPADEB_TypeDefinitionIndex = 12088;

class LIEFMOPADEB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IOJGNEEKNIH PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* EOGHGGIPOMN; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DHDOGNDIJLL; // 0x34
	::System::Int32 NHKCGPCJGHO; // 0x38

	::System::Void _ctor(::IOJGNEEKNIH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOJGNEEKNIH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LIEFMOPADEB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEFMOPADEB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CJNPECLMJHP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEFMOPADEB_CJNPECLMJHP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEFMOPADEB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIEFMOPADEB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BHOKGLDDCNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEFMOPADEB_BHOKGLDDCNE_OFFSET))(this);
	}

	::System::Int32 CPGGBEKJPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEFMOPADEB_CPGGBEKJPPA_OFFSET))(this);
	}
};
