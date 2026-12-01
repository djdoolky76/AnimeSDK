#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCMABFPOJEL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KHBCHDMEIDK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E22850)
#define KHBCHDMEIDK_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x16E225E0)
#define KHBCHDMEIDK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E22730)
#define KHBCHDMEIDK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E22720)
#define KHBCHDMEIDK_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x16E224D0)
#define KHBCHDMEIDK_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x16E22740)
#define KHBCHDMEIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16E224C0)

inline static constexpr unsigned int KHBCHDMEIDK_TypeDefinitionIndex = 15725;

class KHBCHDMEIDK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* IHBJBKACGFJ; // 0x18
	::System::String* PKNAAFCHGDN; // 0x20
	::DCMABFPOJEL PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x3C

	::System::Void _ctor(::DCMABFPOJEL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCMABFPOJEL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KHBCHDMEIDK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBCHDMEIDK_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBCHDMEIDK_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBCHDMEIDK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KHBCHDMEIDK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBCHDMEIDK_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBCHDMEIDK_DJOBENINBLG_OFFSET))(this);
	}
};
