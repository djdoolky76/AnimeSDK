#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNEACHDKKGE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JGOJAGHJGME_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E174C0)
#define JGOJAGHJGME_GKCCFBCIPEB_OFFSET UNITYSDK_OFFSET(0x16E173B0)
#define JGOJAGHJGME_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E175B0)
#define JGOJAGHJGME_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E173A0)
#define JGOJAGHJGME__CTOR_OFFSET UNITYSDK_OFFSET(0x16E17390)

inline static constexpr unsigned int JGOJAGHJGME_TypeDefinitionIndex = 10088;

class JGOJAGHJGME : public ::System::Object
{
public:
	::DNEACHDKKGE PCKGGOHFLAO; // 0x10
	::System::String* MNPAAIOHLCF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DNEACHDKKGE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DNEACHDKKGE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JGOJAGHJGME__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOJAGHJGME_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GKCCFBCIPEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOJAGHJGME_GKCCFBCIPEB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOJAGHJGME_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JGOJAGHJGME_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
