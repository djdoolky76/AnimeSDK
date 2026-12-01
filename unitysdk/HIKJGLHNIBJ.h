#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIOJJLLIKBI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HIKJGLHNIBJ_BNMCDPCAOKN_OFFSET UNITYSDK_OFFSET(0x1822FD60)
#define HIKJGLHNIBJ_DCOOPFBAMKA_OFFSET UNITYSDK_OFFSET(0x1822FFC0)
#define HIKJGLHNIBJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x182301F0)
#define HIKJGLHNIBJ_EEEHMOJJNNL_OFFSET UNITYSDK_OFFSET(0x182300E0)
#define HIKJGLHNIBJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1822FFB0)
#define HIKJGLHNIBJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x182300D0)
#define HIKJGLHNIBJ_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1822FE70)
#define HIKJGLHNIBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1822FD50)

inline static constexpr unsigned int HIKJGLHNIBJ_TypeDefinitionIndex = 17928;

class HIKJGLHNIBJ : public ::System::Object
{
public:
	::System::String* LPMFBFKJBKM; // 0x10
	::System::String* GMBCKJPKNOA; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* BNFIMFHLMIH; // 0x28
	::MIOJJLLIKBI PCKGGOHFLAO; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 KHEKFMFIJGO; // 0x44

	::System::Void _ctor(::MIOJJLLIKBI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MIOJJLLIKBI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BNMCDPCAOKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ_BNMCDPCAOKN_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DCOOPFBAMKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ_DCOOPFBAMKA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EEEHMOJJNNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ_EEEHMOJJNNL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKJGLHNIBJ_DJOBENINBLG_OFFSET))(this);
	}
};
