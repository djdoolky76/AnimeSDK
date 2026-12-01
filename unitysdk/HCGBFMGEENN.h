#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MODOKHHDPJF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HCGBFMGEENN_AGOPHHBLGJC_OFFSET UNITYSDK_OFFSET(0x176F2BB0)
#define HCGBFMGEENN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x176F2E20)
#define HCGBFMGEENN_GJALAFMBFEM_OFFSET UNITYSDK_OFFSET(0x176F2CD0)
#define HCGBFMGEENN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x176F2CC0)
#define HCGBFMGEENN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x176F2E10)
#define HCGBFMGEENN__CTOR_OFFSET UNITYSDK_OFFSET(0x176F2BA0)

inline static constexpr unsigned int HCGBFMGEENN_TypeDefinitionIndex = 16747;

class HCGBFMGEENN : public ::System::Object
{
public:
	::MODOKHHDPJF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* AEHLBBOKJEC; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KMIFAPKOBAB; // 0x34

	::System::Void _ctor(::MODOKHHDPJF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MODOKHHDPJF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HCGBFMGEENN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* AGOPHHBLGJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGBFMGEENN_AGOPHHBLGJC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCGBFMGEENN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GJALAFMBFEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGBFMGEENN_GJALAFMBFEM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGBFMGEENN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGBFMGEENN_DJOBENINBLG_OFFSET))(this);
	}
};
