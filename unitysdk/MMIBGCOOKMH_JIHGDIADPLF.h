#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MMIBGCOOKMH_JIHGDIADPLF_DJKECDOKPHP_OFFSET UNITYSDK_OFFSET(0x15EC5D10)
#define MMIBGCOOKMH_JIHGDIADPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC5D00)

inline static constexpr unsigned int MMIBGCOOKMH_JIHGDIADPLF_TypeDefinitionIndex = 80005;

class MMIBGCOOKMH_JIHGDIADPLF : public ::System::Object
{
public:
	::System::Action_3<::System::Boolean, ::System::UInt32, ::System::UInt32>* ODLOLNKMBLE; // 0x10
	::System::UInt32 CHFGNCBBFPF; // 0x18
	::System::UInt32 GCKBOAFDFKM; // 0x1C
	::System::Boolean HIEAGJFNCLG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMIBGCOOKMH_JIHGDIADPLF__CTOR_OFFSET))(this);
	}

	::System::Void DJKECDOKPHP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MMIBGCOOKMH_JIHGDIADPLF_DJKECDOKPHP_OFFSET))(this, OOFOCBNMLHG);
	}
};
