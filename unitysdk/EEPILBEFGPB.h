#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNAGNOJJNMB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EEPILBEFGPB_CNJOJKACELG_OFFSET UNITYSDK_OFFSET(0x1A6C00C0)
#define EEPILBEFGPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6C0300)
#define EEPILBEFGPB_DLLHJDAPPJP_OFFSET UNITYSDK_OFFSET(0x1A6C03F0)
#define EEPILBEFGPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6C01D0)
#define EEPILBEFGPB_JHMCBOONCNJ_OFFSET UNITYSDK_OFFSET(0x1A6C01F0)
#define EEPILBEFGPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6C01E0)
#define EEPILBEFGPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C00B0)

inline static constexpr unsigned int EEPILBEFGPB_TypeDefinitionIndex = 9364;

class EEPILBEFGPB : public ::System::Object
{
public:
	::HNAGNOJJNMB PCKGGOHFLAO; // 0x10
	::System::String* APIJGDOJOCF; // 0x20
	::System::String* LFPJCJEEGIO; // 0x28
	::System::String* GAFMGMKDDJJ; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 GJMKNPMFPIH; // 0x44
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::HNAGNOJJNMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HNAGNOJJNMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEPILBEFGPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CNJOJKACELG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPILBEFGPB_CNJOJKACELG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEPILBEFGPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPILBEFGPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JHMCBOONCNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPILBEFGPB_JHMCBOONCNJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPILBEFGPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DLLHJDAPPJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPILBEFGPB_DLLHJDAPPJP_OFFSET))(this);
	}
};
