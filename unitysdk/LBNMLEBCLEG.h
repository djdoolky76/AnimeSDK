#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class MMOPEGONCLP;
namespace System { class EventArgs; }

#define LBNMLEBCLEG_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x159750F0)
#define LBNMLEBCLEG_BDIIHAODKAG_OFFSET UNITYSDK_OFFSET(0x15974BF0)
#define LBNMLEBCLEG_CNEIIGCHJMM_OFFSET UNITYSDK_OFFSET(0x15975290)
#define LBNMLEBCLEG_EEJEMLFEIKB_OFFSET UNITYSDK_OFFSET(0x15975020)
#define LBNMLEBCLEG_HFJMMGPBGKA_OFFSET UNITYSDK_OFFSET(0x15975110)
#define LBNMLEBCLEG_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x15975100)
#define LBNMLEBCLEG_NPOBEAFLHMD_OFFSET UNITYSDK_OFFSET(0x15975230)
#define LBNMLEBCLEG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15974E60)
#define LBNMLEBCLEG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x159749E0)
#define LBNMLEBCLEG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15974950)
#define LBNMLEBCLEG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15975010)
#define LBNMLEBCLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x15974FD0)

inline static constexpr unsigned int LBNMLEBCLEG_TypeDefinitionIndex = 78449;

class LBNMLEBCLEG
{
public:
	::MMOPEGONCLP* FEKDJOLLAOM; // 0x28
	::MoleMole::EntityHandle HOJLNMAFELE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_ONDISABLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void EEJEMLFEIKB(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_EEJEMLFEIKB_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void HFJMMGPBGKA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_HFJMMGPBGKA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void NPOBEAFLHMD(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_NPOBEAFLHMD_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::Void BDIIHAODKAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_BDIIHAODKAG_OFFSET))(this);
	}

	::MoleMole::EntityHandle CNEIIGCHJMM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNMLEBCLEG_CNEIIGCHJMM_OFFSET))(this);
	}
};
