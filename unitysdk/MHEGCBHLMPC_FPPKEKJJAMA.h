#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NEMGNDMOBOM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MHEGCBHLMPC_FPPKEKJJAMA_CKGMPGDDPCL_OFFSET UNITYSDK_OFFSET(0x131F9EF0)
#define MHEGCBHLMPC_FPPKEKJJAMA_CLJMKCBDOPJ_OFFSET UNITYSDK_OFFSET(0x131F9F00)
#define MHEGCBHLMPC_FPPKEKJJAMA__CTOR_OFFSET UNITYSDK_OFFSET(0x131F9EE0)

inline static constexpr unsigned int MHEGCBHLMPC_FPPKEKJJAMA_TypeDefinitionIndex = 55810;

class MHEGCBHLMPC_FPPKEKJJAMA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action_1<::NEMGNDMOBOM*>* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FPPKEKJJAMA__CTOR_OFFSET))(this);
	}

	::System::Void CKGMPGDDPCL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FPPKEKJJAMA_CKGMPGDDPCL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CLJMKCBDOPJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_FPPKEKJJAMA_CLJMKCBDOPJ_OFFSET))(this, KGJJFADDCOI);
	}
};
