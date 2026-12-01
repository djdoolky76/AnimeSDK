#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_FBJEBEAEMKJ_HHCMEMAEMLK_OFFSET UNITYSDK_OFFSET(0x1D9F8940)
#define MHEGCBHLMPC_FBJEBEAEMKJ_KHJALFJEJAM_OFFSET UNITYSDK_OFFSET(0x1D9F8930)
#define MHEGCBHLMPC_FBJEBEAEMKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F8920)

inline static constexpr unsigned int MHEGCBHLMPC_FBJEBEAEMKJ_TypeDefinitionIndex = 55818;

class MHEGCBHLMPC_FBJEBEAEMKJ : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FBJEBEAEMKJ__CTOR_OFFSET))(this);
	}

	::System::Void KHJALFJEJAM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FBJEBEAEMKJ_KHJALFJEJAM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HHCMEMAEMLK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FBJEBEAEMKJ_HHCMEMAEMLK_OFFSET))(this, OOFOCBNMLHG);
	}
};
