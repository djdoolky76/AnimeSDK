#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_PMGMOPEMDGJ_CMAJNLHPHGO_OFFSET UNITYSDK_OFFSET(0x1C402CB0)
#define KDFNGLLFEOD_PMGMOPEMDGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C402CA0)

inline static constexpr unsigned int KDFNGLLFEOD_PMGMOPEMDGJ_TypeDefinitionIndex = 45734;

class KDFNGLLFEOD_PMGMOPEMDGJ : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_PMGMOPEMDGJ__CTOR_OFFSET))(this);
	}

	::System::Void CMAJNLHPHGO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_PMGMOPEMDGJ_CMAJNLHPHGO_OFFSET))(this, CEJDBPLDPBK);
	}
};
