#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIGNMADCMMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DAKJGFEKDFA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149DF680)
#define DAKJGFEKDFA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x149DF770)
#define DAKJGFEKDFA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149DF670)
#define DAKJGFEKDFA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149DF8B0)
#define DAKJGFEKDFA_NCIDHLKPGKF_OFFSET UNITYSDK_OFFSET(0x149DF560)
#define DAKJGFEKDFA__CTOR_OFFSET UNITYSDK_OFFSET(0x149DF550)

inline static constexpr unsigned int DAKJGFEKDFA_TypeDefinitionIndex = 16117;

class DAKJGFEKDFA : public ::System::Object
{
public:
	::System::String* ECOODAAHDEE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::LIGNMADCMMI PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::LIGNMADCMMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LIGNMADCMMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DAKJGFEKDFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NCIDHLKPGKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKJGFEKDFA_NCIDHLKPGKF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAKJGFEKDFA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKJGFEKDFA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKJGFEKDFA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKJGFEKDFA_LHFANFEPJHL_OFFSET))(this);
	}
};
