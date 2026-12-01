#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole::Config { class FollowAvatarTrait; }

#define NCADKIFLGLI_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x12A07820)
#define NCADKIFLGLI_FJACEAONEIC_OFFSET UNITYSDK_OFFSET(0x12A07810)
#define NCADKIFLGLI_GDNIMFPOEEH_OFFSET UNITYSDK_OFFSET(0x12A07850)
#define NCADKIFLGLI_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x12A07830)
#define NCADKIFLGLI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12A07760)
#define NCADKIFLGLI_ONENABLE_OFFSET UNITYSDK_OFFSET(0x12A07720)
#define NCADKIFLGLI_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x12A07690)
#define NCADKIFLGLI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x12A07840)
#define NCADKIFLGLI__CTOR_OFFSET UNITYSDK_OFFSET(0x12A077A0)

inline static constexpr unsigned int NCADKIFLGLI_TypeDefinitionIndex = 39210;

class NCADKIFLGLI
{
public:
	::MoleMole::EntityHandle DKCOFJOMHPH; // 0x28
	::MoleMole::Config::FollowAvatarTrait* _HMHKDCPDAGA_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI_ONDISABLE_OFFSET))(this);
	}

	::System::Void FJACEAONEIC(::MoleMole::Config::FollowAvatarTrait* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::FollowAvatarTrait*))((::PBYTE)hIl2Cpp + NCADKIFLGLI_FJACEAONEIC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI_PKBFKEOLKMJ_OFFSET))(this);
	}

	::MoleMole::Config::FollowAvatarTrait* GDNIMFPOEEH()
	{
		return ((::MoleMole::Config::FollowAvatarTrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCADKIFLGLI_GDNIMFPOEEH_OFFSET))(this);
	}
};
