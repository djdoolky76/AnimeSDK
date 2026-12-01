#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBBGOJNBHAD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KLKBHNJLEHO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1891BE80)
#define KLKBHNJLEHO_EKBJFJKAIGL_OFFSET UNITYSDK_OFFSET(0x1891BD70)
#define KLKBHNJLEHO_FEBDLEIMFBJ_OFFSET UNITYSDK_OFFSET(0x1891C1D0)
#define KLKBHNJLEHO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1891BF70)
#define KLKBHNJLEHO_KPADMLGAIIB_OFFSET UNITYSDK_OFFSET(0x1891C320)
#define KLKBHNJLEHO_LGKAHBJCJAM_OFFSET UNITYSDK_OFFSET(0x1891BF80)
#define KLKBHNJLEHO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1891C310)
#define KLKBHNJLEHO_PHENDDAFDDA_OFFSET UNITYSDK_OFFSET(0x1891C090)
#define KLKBHNJLEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1891BD60)

inline static constexpr unsigned int KLKBHNJLEHO_TypeDefinitionIndex = 16187;

class KLKBHNJLEHO : public ::System::Object
{
public:
	::System::String* IMCIHEOKOOE; // 0x10
	::System::String* GJGEMBPLCHI; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::EBBGOJNBHAD PCKGGOHFLAO; // 0x28
	::System::String* DEAPEICEHKB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 AENGIALJJBL; // 0x44
	::System::Int32 DPFLMFIPGIA; // 0x48

	::System::Void _ctor(::EBBGOJNBHAD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EBBGOJNBHAD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KLKBHNJLEHO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EKBJFJKAIGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_EKBJFJKAIGL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LGKAHBJCJAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_LGKAHBJCJAM_OFFSET))(this);
	}

	::System::Int32 PHENDDAFDDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_PHENDDAFDDA_OFFSET))(this);
	}

	::System::Int32 FEBDLEIMFBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_FEBDLEIMFBJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KPADMLGAIIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKBHNJLEHO_KPADMLGAIIB_OFFSET))(this);
	}
};
