#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINKAOMPIMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JLMMKBPANFD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1890E9C0)
#define JLMMKBPANFD_DNGKJEJPIBH_OFFSET UNITYSDK_OFFSET(0x1890E890)
#define JLMMKBPANFD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1890E9B0)
#define JLMMKBPANFD_IOOLBJKIPKK_OFFSET UNITYSDK_OFFSET(0x1890E5C0)
#define JLMMKBPANFD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1890E9A0)
#define JLMMKBPANFD_MBOABPFGNEP_OFFSET UNITYSDK_OFFSET(0x1890EAB0)
#define JLMMKBPANFD_PPHDODMPJJP_OFFSET UNITYSDK_OFFSET(0x1890E2F0)
#define JLMMKBPANFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1890E2E0)

inline static constexpr unsigned int JLMMKBPANFD_TypeDefinitionIndex = 13524;

class JLMMKBPANFD : public ::System::Object
{
public:
	::IINKAOMPIMI PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GPCHMFAEOON; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* HMKJLGPPANN; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* EIJJHEJMPEA; // 0x38
	::System::String* PCGPHHBCAJB; // 0x40
	::System::Byte FAENICJPIJI; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A

	::System::Void _ctor(::IINKAOMPIMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IINKAOMPIMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JLMMKBPANFD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PPHDODMPJJP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMMKBPANFD_PPHDODMPJJP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IOOLBJKIPKK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMMKBPANFD_IOOLBJKIPKK_OFFSET))(this);
	}

	::System::String* DNGKJEJPIBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMMKBPANFD_DNGKJEJPIBH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMMKBPANFD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JLMMKBPANFD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMMKBPANFD_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MBOABPFGNEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMMKBPANFD_MBOABPFGNEP_OFFSET))(this);
	}
};
