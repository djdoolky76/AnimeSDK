#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEHAMLGENMH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPFMLMJFFCA_CPGGBEKJPPA_OFFSET UNITYSDK_OFFSET(0x1DA08F80)
#define MPFMLMJFFCA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA093B0)
#define MPFMLMJFFCA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA09390)
#define MPFMLMJFFCA_HOMEJLHEFIC_OFFSET UNITYSDK_OFFSET(0x1DA090C0)
#define MPFMLMJFFCA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA093A0)
#define MPFMLMJFFCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA08F70)

inline static constexpr unsigned int MPFMLMJFFCA_TypeDefinitionIndex = 14471;

class MPFMLMJFFCA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* OEMNNDKOMEO; // 0x18
	::JEHAMLGENMH PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DHDOGNDIJLL; // 0x34

	::System::Void _ctor(::JEHAMLGENMH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEHAMLGENMH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPFMLMJFFCA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CPGGBEKJPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMLMJFFCA_CPGGBEKJPPA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HOMEJLHEFIC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMLMJFFCA_HOMEJLHEFIC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPFMLMJFFCA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMLMJFFCA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMLMJFFCA_DJOBENINBLG_OFFSET))(this);
	}
};
