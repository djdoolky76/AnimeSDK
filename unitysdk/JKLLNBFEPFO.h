#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

#define JKLLNBFEPFO_AHHMEDIEDAK_OFFSET UNITYSDK_OFFSET(0x163D6980)
#define JKLLNBFEPFO_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x163D6740)
#define JKLLNBFEPFO_ANIMIKPOSTUPDATE_OFFSET UNITYSDK_OFFSET(0x163D64B0)
#define JKLLNBFEPFO_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x163D68F0)
#define JKLLNBFEPFO_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x163D67D0)
#define JKLLNBFEPFO_ENDOFFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x163D6470)
#define JKLLNBFEPFO_FIXEDUPDATEAGAIN_OFFSET UNITYSDK_OFFSET(0x163D63F0)
#define JKLLNBFEPFO_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x163D63B0)
#define JKLLNBFEPFO_HMEFFCNLBGI_OFFSET UNITYSDK_OFFSET(0x163D66B0)
#define JKLLNBFEPFO_IGPIPJGKGAK_OFFSET UNITYSDK_OFFSET(0x163D6620)
#define JKLLNBFEPFO_JGEAFMPOFIH_OFFSET UNITYSDK_OFFSET(0x163D6860)
#define JKLLNBFEPFO_JKIEEBPGKFF_OFFSET UNITYSDK_OFFSET(0x163D6A10)
#define JKLLNBFEPFO_LATEUPDATEAGAIN_OFFSET UNITYSDK_OFFSET(0x163D6330)
#define JKLLNBFEPFO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x163D62F0)
#define JKLLNBFEPFO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x163D6590)
#define JKLLNBFEPFO_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x163D6AA0)
#define JKLLNBFEPFO_OVERRIDEFLAG_OFFSET UNITYSDK_OFFSET(0x163D64F0)
#define JKLLNBFEPFO_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x163D6370)
#define JKLLNBFEPFO_UPDATE_OFFSET UNITYSDK_OFFSET(0x163D62B0)
#define JKLLNBFEPFO_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x163D6430)
#define JKLLNBFEPFO__CTOR_OFFSET UNITYSDK_OFFSET(0x163D6540)

inline static constexpr unsigned int JKLLNBFEPFO_TypeDefinitionIndex = 49393;

class JKLLNBFEPFO : public ::NDJOJFEBDBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_LATEUPDATE_OFFSET))(this);
	}

	::System::Void LateUpdateAgain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_LATEUPDATEAGAIN_OFFSET))(this);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_POSTLATEUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdateAgain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_FIXEDUPDATEAGAIN_OFFSET))(this);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void EndOfFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_ENDOFFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void AnimIKPostUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_ANIMIKPOSTUPDATE_OFFSET))(this);
	}

	::System::Void OverrideFlag(::System::UInt32& JMOPIBCBDFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_OVERRIDEFLAG_OFFSET))(this, JMOPIBCBDFJ);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IGPIPJGKGAK(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_IGPIPJGKGAK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HMEFFCNLBGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_HMEFFCNLBGI_OFFSET))(this);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_AKAFPOOHCOM_OFFSET))(this);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_DBCGEGBBKCF_OFFSET))(this);
	}

	::System::Void JGEAFMPOFIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_JGEAFMPOFIH_OFFSET))(this);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void AHHMEDIEDAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_AHHMEDIEDAK_OFFSET))(this);
	}

	::System::Void JKIEEBPGKFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_JKIEEBPGKFF_OFFSET))(this);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLLNBFEPFO_NPNHLCHAOPC_OFFSET))(this);
	}
};
