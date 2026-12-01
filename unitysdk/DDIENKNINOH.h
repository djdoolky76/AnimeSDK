#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGIPEKGNKKA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DDIENKNINOH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19343B70)
#define DDIENKNINOH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19343B60)
#define DDIENKNINOH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19343A40)
#define DDIENKNINOH_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x19343A50)
#define DDIENKNINOH__CTOR_OFFSET UNITYSDK_OFFSET(0x19343A30)

inline static constexpr unsigned int DDIENKNINOH_TypeDefinitionIndex = 15788;

class DDIENKNINOH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* DGGJJOCJCHF; // 0x18
	::IGIPEKGNKKA PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::IGIPEKGNKKA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IGIPEKGNKKA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DDIENKNINOH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIENKNINOH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIENKNINOH_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDIENKNINOH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIENKNINOH_DJOBENINBLG_OFFSET))(this);
	}
};
