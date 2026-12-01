#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKAAICFGCGL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LMIHDMHHKCH_DALKBNELOKO_OFFSET UNITYSDK_OFFSET(0x14979080)
#define LMIHDMHHKCH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14978E40)
#define LMIHDMHHKCH_EHGLIFACIEL_OFFSET UNITYSDK_OFFSET(0x14979190)
#define LMIHDMHHKCH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14979070)
#define LMIHDMHHKCH_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x14978BC0)
#define LMIHDMHHKCH_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x14978D00)
#define LMIHDMHHKCH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14978BB0)
#define LMIHDMHHKCH_OHAKGONPADL_OFFSET UNITYSDK_OFFSET(0x14978F30)
#define LMIHDMHHKCH__CTOR_OFFSET UNITYSDK_OFFSET(0x14978BA0)

inline static constexpr unsigned int LMIHDMHHKCH_TypeDefinitionIndex = 14210;

class LMIHDMHHKCH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* NGIAHKEIOBC; // 0x18
	::BKAAICFGCGL PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CMJCLDIGAIA; // 0x34
	::System::Int32 LAGCOPCCKAM; // 0x38
	::System::Int32 NDCLAIDDDCO; // 0x3C
	::System::Int32 KDONCMPMEJO; // 0x40

	::System::Void _ctor(::BKAAICFGCGL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKAAICFGCGL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LMIHDMHHKCH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Int32 KIPPFCKFLPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_KIPPFCKFLPA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 OHAKGONPADL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_OHAKGONPADL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DALKBNELOKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_DALKBNELOKO_OFFSET))(this);
	}

	::System::Int32 EHGLIFACIEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIHDMHHKCH_EHGLIFACIEL_OFFSET))(this);
	}
};
