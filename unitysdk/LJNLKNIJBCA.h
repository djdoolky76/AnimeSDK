#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLLLLFCDFJE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJNLKNIJBCA_BHKKHEOFIJI_OFFSET UNITYSDK_OFFSET(0x182633B0)
#define LJNLKNIJBCA_BNJCFCGKCFC_OFFSET UNITYSDK_OFFSET(0x18262FA0)
#define LJNLKNIJBCA_CPBBNCEMJHC_OFFSET UNITYSDK_OFFSET(0x18262E90)
#define LJNLKNIJBCA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18262DA0)
#define LJNLKNIJBCA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x182634C0)
#define LJNLKNIJBCA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x182634D0)
#define LJNLKNIJBCA_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x18263270)
#define LJNLKNIJBCA__CTOR_OFFSET UNITYSDK_OFFSET(0x18262D90)

inline static constexpr unsigned int LJNLKNIJBCA_TypeDefinitionIndex = 14472;

class LJNLKNIJBCA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NANGFCEGOOK; // 0x18
	::System::String* GGNDJPGJNAB; // 0x20
	::System::String* MCPKFABDDKM; // 0x28
	::MLLLLFCDFJE PCKGGOHFLAO; // 0x30
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 FEAMCNJJEDL; // 0x44

	::System::Void _ctor(::MLLLLFCDFJE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MLLLLFCDFJE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJNLKNIJBCA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLKNIJBCA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CPBBNCEMJHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLKNIJBCA_CPBBNCEMJHC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BNJCFCGKCFC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLKNIJBCA_BNJCFCGKCFC_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLKNIJBCA_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::String* BHKKHEOFIJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLKNIJBCA_BHKKHEOFIJI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJNLKNIJBCA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLKNIJBCA_LHFANFEPJHL_OFFSET))(this);
	}
};
