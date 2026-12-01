#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFKFGPEMIKF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NJPCEAFNFJN_AHMMGLNNOED_OFFSET UNITYSDK_OFFSET(0x1F14BFC0)
#define NJPCEAFNFJN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F14C110)
#define NJPCEAFNFJN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F14BFB0)
#define NJPCEAFNFJN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F14C100)
#define NJPCEAFNFJN_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x1F14C200)
#define NJPCEAFNFJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F14BFA0)

inline static constexpr unsigned int NJPCEAFNFJN_TypeDefinitionIndex = 17205;

class NJPCEAFNFJN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* DMPBPEFBKEO; // 0x18
	::HFKFGPEMIKF PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 ECPAELNNBPO; // 0x34

	::System::Void _ctor(::HFKFGPEMIKF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HFKFGPEMIKF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NJPCEAFNFJN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJPCEAFNFJN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AHMMGLNNOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCEAFNFJN_AHMMGLNNOED_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCEAFNFJN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCEAFNFJN_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LPMKFODCIOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPCEAFNFJN_LPMKFODCIOP_OFFSET))(this);
	}
};
