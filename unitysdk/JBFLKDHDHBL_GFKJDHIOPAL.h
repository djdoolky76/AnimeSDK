#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define JBFLKDHDHBL_GFKJDHIOPAL_JHIBLBIIJPG_OFFSET UNITYSDK_OFFSET(0x1A07A5F0)
#define JBFLKDHDHBL_GFKJDHIOPAL_KIOGJPOHOLN_OFFSET UNITYSDK_OFFSET(0x1A07A600)
#define JBFLKDHDHBL_GFKJDHIOPAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A07A5E0)

inline static constexpr unsigned int JBFLKDHDHBL_GFKJDHIOPAL_TypeDefinitionIndex = 89533;

class JBFLKDHDHBL_GFKJDHIOPAL : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFLKDHDHBL_GFKJDHIOPAL__CTOR_OFFSET))(this);
	}

	::System::Void JHIBLBIIJPG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JBFLKDHDHBL_GFKJDHIOPAL_JHIBLBIIJPG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KIOGJPOHOLN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JBFLKDHDHBL_GFKJDHIOPAL_KIOGJPOHOLN_OFFSET))(this, OOFOCBNMLHG);
	}
};
