#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPEIEHNLMAJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JMPLAACAODL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D53EE0)
#define JMPLAACAODL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D53FD0)
#define JMPLAACAODL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D53DC0)
#define JMPLAACAODL_OCOLHBCLDNK_OFFSET UNITYSDK_OFFSET(0x18D53DD0)
#define JMPLAACAODL__CTOR_OFFSET UNITYSDK_OFFSET(0x18D53DB0)

inline static constexpr unsigned int JMPLAACAODL_TypeDefinitionIndex = 10540;

class JMPLAACAODL : public ::System::Object
{
public:
	::System::String* GJJDKEHMPPL; // 0x10
	::FPEIEHNLMAJ PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::FPEIEHNLMAJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FPEIEHNLMAJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMPLAACAODL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPLAACAODL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OCOLHBCLDNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPLAACAODL_OCOLHBCLDNK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPLAACAODL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMPLAACAODL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
