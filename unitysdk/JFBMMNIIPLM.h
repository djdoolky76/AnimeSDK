#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPHADGBPHKF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFBMMNIIPLM_BJCBHJCIONH_OFFSET UNITYSDK_OFFSET(0x141E3B70)
#define JFBMMNIIPLM_CIMLPPOHGOC_OFFSET UNITYSDK_OFFSET(0x141E38F0)
#define JFBMMNIIPLM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141E4060)
#define JFBMMNIIPLM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141E4150)
#define JFBMMNIIPLM_HEJMGIGOAAO_OFFSET UNITYSDK_OFFSET(0x141E3F20)
#define JFBMMNIIPLM_HIPJBBDCGJC_OFFSET UNITYSDK_OFFSET(0x141E3A30)
#define JFBMMNIIPLM_LBGKMFKJBFG_OFFSET UNITYSDK_OFFSET(0x141E3CC0)
#define JFBMMNIIPLM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141E3CB0)
#define JFBMMNIIPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x141E38E0)

inline static constexpr unsigned int JFBMMNIIPLM_TypeDefinitionIndex = 9288;

class JFBMMNIIPLM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* ILOKJAOENDE; // 0x10
	::KPHADGBPHKF PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 JGOPHAMNNBL; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 JKCMFDCBAOO; // 0x3C
	::System::Int32 KOAGDOPNDMD; // 0x40
	::System::Int32 CGJHKBMMEFO; // 0x44

	::System::Void _ctor(::KPHADGBPHKF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPHADGBPHKF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JFBMMNIIPLM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CIMLPPOHGOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_CIMLPPOHGOC_OFFSET))(this);
	}

	::System::Int32 HIPJBBDCGJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_HIPJBBDCGJC_OFFSET))(this);
	}

	::System::Int32 BJCBHJCIONH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_BJCBHJCIONH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* LBGKMFKJBFG()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_LBGKMFKJBFG_OFFSET))(this);
	}

	::System::Int32 HEJMGIGOAAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_HEJMGIGOAAO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JFBMMNIIPLM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
