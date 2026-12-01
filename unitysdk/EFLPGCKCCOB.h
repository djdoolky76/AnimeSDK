#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADIANFMMJIC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EFLPGCKCCOB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1798C890)
#define EFLPGCKCCOB_FHDFJCCDMEA_OFFSET UNITYSDK_OFFSET(0x1798C980)
#define EFLPGCKCCOB_HEBNMAEBJMP_OFFSET UNITYSDK_OFFSET(0x1798C750)
#define EFLPGCKCCOB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1798C740)
#define EFLPGCKCCOB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1798CAC0)
#define EFLPGCKCCOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1798C730)

inline static constexpr unsigned int EFLPGCKCCOB_TypeDefinitionIndex = 16705;

class EFLPGCKCCOB : public ::System::Object
{
public:
	::System::String* GNMLNKIKFBO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* DFHOMLIDINP; // 0x20
	::System::String* HAGHFGEEDHH; // 0x28
	::ADIANFMMJIC PCKGGOHFLAO; // 0x30
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 EPBENCGMHLI; // 0x44
	::System::Int32 AGPBJCBPFHP; // 0x48
	::System::Int32 MPLJHEMEDAH; // 0x4C
	::System::Int32 EAIOAMGNFMP; // 0x50

	::System::Void _ctor(::ADIANFMMJIC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ADIANFMMJIC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFLPGCKCCOB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFLPGCKCCOB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HEBNMAEBJMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLPGCKCCOB_HEBNMAEBJMP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLPGCKCCOB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FHDFJCCDMEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLPGCKCCOB_FHDFJCCDMEA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLPGCKCCOB_LHFANFEPJHL_OFFSET))(this);
	}
};
