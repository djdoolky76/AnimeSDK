#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOBOGBPPEPH.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define OPAILBHBIMC_AEOGBPLGKKC_OFFSET UNITYSDK_OFFSET(0x1C5D5490)
#define OPAILBHBIMC_CCAIGANALCK_OFFSET UNITYSDK_OFFSET(0x1C5D5630)
#define OPAILBHBIMC_CMLAIKDPMLJ_OFFSET UNITYSDK_OFFSET(0x1C5D5620)
#define OPAILBHBIMC_DJOKBBIJIBE_OFFSET UNITYSDK_OFFSET(0x1C5D5460)
#define OPAILBHBIMC_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1C5D54A0)
#define OPAILBHBIMC_FNCFBGECFIP_OFFSET UNITYSDK_OFFSET(0x1C5D55C0)
#define OPAILBHBIMC_GLBOKHBCADG_OFFSET UNITYSDK_OFFSET(0x1C5D5640)
#define OPAILBHBIMC_OLOALFCHPOM_OFFSET UNITYSDK_OFFSET(0x1C5D5470)
#define OPAILBHBIMC_PBEHPAAHMCH_OFFSET UNITYSDK_OFFSET(0x1C5D56E0)
#define OPAILBHBIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D5450)

inline static constexpr unsigned int OPAILBHBIMC_TypeDefinitionIndex = 73698;

class OPAILBHBIMC : public ::System::Object
{
public:
	::KOBOGBPPEPH _HPOKGPLCFAJ_k__BackingField; // 0x10
	::System::Nullable_1<::System::Object*> _FDAIIAADLPI_k__BackingField; // 0x30
	::System::Int32 _DFIJHCNONME_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAILBHBIMC__CTOR_OFFSET))(this);
	}

	::System::Void DJOKBBIJIBE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPAILBHBIMC_DJOKBBIJIBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::KOBOGBPPEPH OLOALFCHPOM()
	{
		return ((::KOBOGBPPEPH(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAILBHBIMC_OLOALFCHPOM_OFFSET))(this);
	}

	::System::Int32 AEOGBPLGKKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAILBHBIMC_AEOGBPLGKKC_OFFSET))(this);
	}

	static ::OPAILBHBIMC* FMPEKGHEDAM(::KOBOGBPPEPH& BENDBIHHKEJ)
	{
		return ((::OPAILBHBIMC*(*)(::KOBOGBPPEPH&))((::PBYTE)hIl2Cpp + OPAILBHBIMC_FMPEKGHEDAM_OFFSET))(BENDBIHHKEJ);
	}

	::System::Void CMLAIKDPMLJ(::KOBOGBPPEPH HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KOBOGBPPEPH))((::PBYTE)hIl2Cpp + OPAILBHBIMC_CMLAIKDPMLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CCAIGANALCK(::System::Nullable_1<::System::Object*> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + OPAILBHBIMC_CCAIGANALCK_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void GLBOKHBCADG(::OPAILBHBIMC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::OPAILBHBIMC*))((::PBYTE)hIl2Cpp + OPAILBHBIMC_GLBOKHBCADG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Nullable_1<::System::Object*> FNCFBGECFIP(::KOBOGBPPEPH& BENDBIHHKEJ)
	{
		return ((::System::Nullable_1<::System::Object*>(*)(::KOBOGBPPEPH&))((::PBYTE)hIl2Cpp + OPAILBHBIMC_FNCFBGECFIP_OFFSET))(BENDBIHHKEJ);
	}

	::System::Nullable_1<::System::Object*> PBEHPAAHMCH()
	{
		return ((::System::Nullable_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAILBHBIMC_PBEHPAAHMCH_OFFSET))(this);
	}
};
