#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGPONJLMGDO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ILLEEGGBEIM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158B8650)
#define ILLEEGGBEIM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158B8370)
#define ILLEEGGBEIM_KCCPKOBFCOD_OFFSET UNITYSDK_OFFSET(0x158B8380)
#define ILLEEGGBEIM_KKHMEBOFKDM_OFFSET UNITYSDK_OFFSET(0x158B8740)
#define ILLEEGGBEIM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158B8360)
#define ILLEEGGBEIM__CTOR_OFFSET UNITYSDK_OFFSET(0x158B8350)

inline static constexpr unsigned int ILLEEGGBEIM_TypeDefinitionIndex = 17323;

class ILLEEGGBEIM : public ::System::Object
{
public:
	::JGPONJLMGDO PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* GCCEFDIOCBM; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DPOBFJPCDLK; // 0x34

	::System::Void _ctor(::JGPONJLMGDO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JGPONJLMGDO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ILLEEGGBEIM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLEEGGBEIM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILLEEGGBEIM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KCCPKOBFCOD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLEEGGBEIM_KCCPKOBFCOD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLEEGGBEIM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KKHMEBOFKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLEEGGBEIM_KKHMEBOFKDM_OFFSET))(this);
	}
};
