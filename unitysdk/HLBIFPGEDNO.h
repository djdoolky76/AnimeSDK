#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOLBDHCAKPN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HLBIFPGEDNO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1742CB20)
#define HLBIFPGEDNO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1742CC20)
#define HLBIFPGEDNO_IDHGGBFFODK_OFFSET UNITYSDK_OFFSET(0x1742C850)
#define HLBIFPGEDNO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1742CC10)
#define HLBIFPGEDNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1742C840)

inline static constexpr unsigned int HLBIFPGEDNO_TypeDefinitionIndex = 12359;

class HLBIFPGEDNO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DOLBDHCAKPN PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* BEPNHNGIMOM; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::DOLBDHCAKPN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DOLBDHCAKPN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HLBIFPGEDNO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IDHGGBFFODK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBIFPGEDNO_IDHGGBFFODK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBIFPGEDNO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBIFPGEDNO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLBIFPGEDNO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
