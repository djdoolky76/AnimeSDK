#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHIHKICOKKM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CIODDNPHMKO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17979510)
#define CIODDNPHMKO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17979500)
#define CIODDNPHMKO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17979600)
#define CIODDNPHMKO_NGDABIAKGOH_OFFSET UNITYSDK_OFFSET(0x179793F0)
#define CIODDNPHMKO__CTOR_OFFSET UNITYSDK_OFFSET(0x179793E0)

inline static constexpr unsigned int CIODDNPHMKO_TypeDefinitionIndex = 13647;

class CIODDNPHMKO : public ::System::Object
{
public:
	::System::String* DFNDLEIKBGH; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::KHIHKICOKKM PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::KHIHKICOKKM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KHIHKICOKKM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CIODDNPHMKO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NGDABIAKGOH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIODDNPHMKO_NGDABIAKGOH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIODDNPHMKO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIODDNPHMKO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIODDNPHMKO_LHFANFEPJHL_OFFSET))(this);
	}
};
