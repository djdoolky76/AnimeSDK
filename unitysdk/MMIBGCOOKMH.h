#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }

#define MMIBGCOOKMH_AFHDAFGOEAL_OFFSET UNITYSDK_OFFSET(0x14DFC340)
#define MMIBGCOOKMH_CBMNKHMIOLC_OFFSET UNITYSDK_OFFSET(0x14DFC170)
#define MMIBGCOOKMH_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x14DFC120)
#define MMIBGCOOKMH_ONSTART_OFFSET UNITYSDK_OFFSET(0x14DFC0E0)
#define MMIBGCOOKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFC160)

inline static constexpr unsigned int MMIBGCOOKMH_TypeDefinitionIndex = 80004;

class MMIBGCOOKMH : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMIBGCOOKMH__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMIBGCOOKMH_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMIBGCOOKMH_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void CBMNKHMIOLC(::System::Boolean HIEAGJFNCLG, ::System::UInt32 CHFGNCBBFPF, ::System::UInt32 GCKBOAFDFKM, ::System::Action_3<::System::Boolean, ::System::UInt32, ::System::UInt32>* ODLOLNKMBLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Action_3<::System::Boolean, ::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MMIBGCOOKMH_CBMNKHMIOLC_OFFSET))(this, HIEAGJFNCLG, CHFGNCBBFPF, GCKBOAFDFKM, ODLOLNKMBLE);
	}

	::System::Void AFHDAFGOEAL(::System::UInt32 GCKBOAFDFKM, ::System::Action_1<::System::UInt32>* ODLOLNKMBLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MMIBGCOOKMH_AFHDAFGOEAL_OFFSET))(this, GCKBOAFDFKM, ODLOLNKMBLE);
	}
};
