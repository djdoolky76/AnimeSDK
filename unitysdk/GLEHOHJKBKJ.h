#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPCPFBBGGNI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GLEHOHJKBKJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158A0620)
#define GLEHOHJKBKJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158A0710)
#define GLEHOHJKBKJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158A0720)
#define GLEHOHJKBKJ_NKCEOCDDEJM_OFFSET UNITYSDK_OFFSET(0x158A0510)
#define GLEHOHJKBKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x158A0500)

inline static constexpr unsigned int GLEHOHJKBKJ_TypeDefinitionIndex = 16100;

class GLEHOHJKBKJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KPCPFBBGGNI PCKGGOHFLAO; // 0x18
	::System::String* FKODDMLAOFG; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::KPCPFBBGGNI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPCPFBBGGNI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GLEHOHJKBKJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NKCEOCDDEJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEHOHJKBKJ_NKCEOCDDEJM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEHOHJKBKJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GLEHOHJKBKJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEHOHJKBKJ_LHFANFEPJHL_OFFSET))(this);
	}
};
