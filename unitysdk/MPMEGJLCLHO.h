#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IDGFKGGEKOJ.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class CancellationTokenSource; }

#define MPMEGJLCLHO_IHNCIJJOHDP_OFFSET UNITYSDK_OFFSET(0x14F89CB0)
#define MPMEGJLCLHO_IJHDOBMDFMG_OFFSET UNITYSDK_OFFSET(0x14F89A50)
#define MPMEGJLCLHO_JLLEKNLBMLN_OFFSET UNITYSDK_OFFSET(0x14F897F0)
#define MPMEGJLCLHO_KGMJPBJKMLO_OFFSET UNITYSDK_OFFSET(0x14F89770)
#define MPMEGJLCLHO__CTOR_OFFSET UNITYSDK_OFFSET(0x14F89720)

inline static constexpr unsigned int MPMEGJLCLHO_TypeDefinitionIndex = 88527;

class MPMEGJLCLHO : public ::System::Object
{
public:
	::System::Threading::CancellationTokenSource* NENDDLELMHJ; // 0x10
	::Foundation::ViewObject::ViewObjectHandle AFDCNFAGMGF; // 0x18
	::IDGFKGGEKOJ BBEMMJDIDEP; // 0x28
	::System::Boolean ICFDBMILHAC; // 0x2C
	::System::Byte _padding0[0x3];
	::System::UInt32 LOGLKAEPNIM; // 0x30
	::System::UInt32 LCEPGOEFNCI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMEGJLCLHO__CTOR_OFFSET))(this);
	}

	::System::Void KGMJPBJKMLO(::IDGFKGGEKOJ BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::IDGFKGGEKOJ))((::PBYTE)hIl2Cpp + MPMEGJLCLHO_KGMJPBJKMLO_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void IJHDOBMDFMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMEGJLCLHO_IJHDOBMDFMG_OFFSET))(this);
	}

	::System::Void IHNCIJJOHDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMEGJLCLHO_IHNCIJJOHDP_OFFSET))(this);
	}

	::System::Void JLLEKNLBMLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMEGJLCLHO_JLLEKNLBMLN_OFFSET))(this);
	}
};
