#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBOFDMEGOBN;
namespace System { class Action; }

#define KBOFDMEGOBN_BCEPKLIIEJD_CKHNNDLOBAE_OFFSET UNITYSDK_OFFSET(0x1793B9D0)
#define KBOFDMEGOBN_BCEPKLIIEJD_NCENOHPLIMD_OFFSET UNITYSDK_OFFSET(0x1793B960)
#define KBOFDMEGOBN_BCEPKLIIEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1793B950)

inline static constexpr unsigned int KBOFDMEGOBN_BCEPKLIIEJD_TypeDefinitionIndex = 95081;

class KBOFDMEGOBN_BCEPKLIIEJD : public ::System::Object
{
public:
	::KBOFDMEGOBN* FNBOEMNMCMG; // 0x10
	::System::Action* IBMFCDDPEBO; // 0x18
	::System::Boolean JCHMPOLLBDN; // 0x20
	::System::Boolean HCKFMCCMKOP; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_BCEPKLIIEJD__CTOR_OFFSET))(this);
	}

	::System::Void NCENOHPLIMD(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_BCEPKLIIEJD_NCENOHPLIMD_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::Void CKHNNDLOBAE(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_BCEPKLIIEJD_CKHNNDLOBAE_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}
};
