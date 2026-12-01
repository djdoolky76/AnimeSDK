#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBGBFHNPKOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMIIOGBNAKG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14543FF0)
#define GMIIOGBNAKG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145440F0)
#define GMIIOGBNAKG_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x14544240)
#define GMIIOGBNAKG_KNOFHELEBHN_OFFSET UNITYSDK_OFFSET(0x14544350)
#define GMIIOGBNAKG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145440E0)
#define GMIIOGBNAKG_NLPJCKDCGPM_OFFSET UNITYSDK_OFFSET(0x14544490)
#define GMIIOGBNAKG_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x14544100)
#define GMIIOGBNAKG__CTOR_OFFSET UNITYSDK_OFFSET(0x14543FE0)

inline static constexpr unsigned int GMIIOGBNAKG_TypeDefinitionIndex = 16640;

class GMIIOGBNAKG : public ::System::Object
{
public:
	::LBGBFHNPKOH PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* APDGCMHEMOH; // 0x20
	::System::String* LFPJCJEEGIO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 CFJINHCELHL; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 EMIBGLEKDII; // 0x40

	::System::Void _ctor(::LBGBFHNPKOH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LBGBFHNPKOH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GMIIOGBNAKG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIIOGBNAKG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIIOGBNAKG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMIIOGBNAKG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PCNAJHKGCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIIOGBNAKG_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIIOGBNAKG_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 KNOFHELEBHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIIOGBNAKG_KNOFHELEBHN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NLPJCKDCGPM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIIOGBNAKG_NLPJCKDCGPM_OFFSET))(this);
	}
};
