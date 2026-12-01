#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBNFNJKBAEH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCPBEHIHOLM_CFOCFAOKEON_OFFSET UNITYSDK_OFFSET(0x1E7A2500)
#define MCPBEHIHOLM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7A22B0)
#define MCPBEHIHOLM_EICGAOFPEEB_OFFSET UNITYSDK_OFFSET(0x1E7A21A0)
#define MCPBEHIHOLM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7A23B0)
#define MCPBEHIHOLM_HPHACGIILKE_OFFSET UNITYSDK_OFFSET(0x1E7A23C0)
#define MCPBEHIHOLM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7A23A0)
#define MCPBEHIHOLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A2190)

inline static constexpr unsigned int MCPBEHIHOLM_TypeDefinitionIndex = 14230;

class MCPBEHIHOLM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* MJEKMGKJCBH; // 0x18
	::IBNFNJKBAEH PCKGGOHFLAO; // 0x20
	::System::String* NPENIKDBBNO; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 KCCGHLBCGEA; // 0x3C

	::System::Void _ctor(::IBNFNJKBAEH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IBNFNJKBAEH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MCPBEHIHOLM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EICGAOFPEEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBEHIHOLM_EICGAOFPEEB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBEHIHOLM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBEHIHOLM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MCPBEHIHOLM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HPHACGIILKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBEHIHOLM_HPHACGIILKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CFOCFAOKEON()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPBEHIHOLM_CFOCFAOKEON_OFFSET))(this);
	}
};
