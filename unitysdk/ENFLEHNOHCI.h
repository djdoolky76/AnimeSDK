#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAMBOAEJPNE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ENFLEHNOHCI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6C5D60)
#define ENFLEHNOHCI_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x1A6C5C50)
#define ENFLEHNOHCI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6C5E60)
#define ENFLEHNOHCI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6C5E50)
#define ENFLEHNOHCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C5C40)

inline static constexpr unsigned int ENFLEHNOHCI_TypeDefinitionIndex = 9224;

class ENFLEHNOHCI : public ::System::Object
{
public:
	::KAMBOAEJPNE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* IMGHOPGFOLN; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::KAMBOAEJPNE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KAMBOAEJPNE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENFLEHNOHCI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENFLEHNOHCI_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENFLEHNOHCI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENFLEHNOHCI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENFLEHNOHCI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
