#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDIGMAHOLIB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNJJPJDFKEF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1826B230)
#define LNJJPJDFKEF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1826B220)
#define LNJJPJDFKEF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1826AF40)
#define LNJJPJDFKEF_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x1826AF50)
#define LNJJPJDFKEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1826AF30)

inline static constexpr unsigned int LNJJPJDFKEF_TypeDefinitionIndex = 11336;

class LNJJPJDFKEF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LKJJEMKKLOF; // 0x10
	::FDIGMAHOLIB PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::FDIGMAHOLIB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FDIGMAHOLIB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LNJJPJDFKEF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJJPJDFKEF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOGHOMGBNFN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJJPJDFKEF_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LNJJPJDFKEF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJJPJDFKEF_DJOBENINBLG_OFFSET))(this);
	}
};
