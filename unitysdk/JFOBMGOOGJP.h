#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKOMJONLHOO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFOBMGOOGJP_BHKKHEOFIJI_OFFSET UNITYSDK_OFFSET(0x16C43230)
#define JFOBMGOOGJP_BNJCFCGKCFC_OFFSET UNITYSDK_OFFSET(0x16C43340)
#define JFOBMGOOGJP_CPBBNCEMJHC_OFFSET UNITYSDK_OFFSET(0x16C43770)
#define JFOBMGOOGJP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C43880)
#define JFOBMGOOGJP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C43760)
#define JFOBMGOOGJP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C43610)
#define JFOBMGOOGJP_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x16C43620)
#define JFOBMGOOGJP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C43220)

inline static constexpr unsigned int JFOBMGOOGJP_TypeDefinitionIndex = 13527;

class JFOBMGOOGJP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* MCPKFABDDKM; // 0x18
	::System::String* GGNDJPGJNAB; // 0x20
	::EKOMJONLHOO PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* NANGFCEGOOK; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 FEAMCNJJEDL; // 0x44

	::System::Void _ctor(::EKOMJONLHOO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EKOMJONLHOO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JFOBMGOOGJP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BHKKHEOFIJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOBMGOOGJP_BHKKHEOFIJI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BNJCFCGKCFC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOBMGOOGJP_BNJCFCGKCFC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOBMGOOGJP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOBMGOOGJP_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JFOBMGOOGJP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CPBBNCEMJHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOBMGOOGJP_CPBBNCEMJHC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOBMGOOGJP_DJOBENINBLG_OFFSET))(this);
	}
};
