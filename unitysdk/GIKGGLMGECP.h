#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDGFIGNFOPA.h"
#include "unitysdk/MoleMole/Battle/MonsterAlertInitParams.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class ABOAIIFNBEF;
class BFAELJJHGPK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIKGGLMGECP_AGOKCPDJEBF_OFFSET UNITYSDK_OFFSET(0x18BD64F0)
#define GIKGGLMGECP_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x18BD7110)
#define GIKGGLMGECP_OAJDLOKJGPK_OFFSET UNITYSDK_OFFSET(0x18BD6D20)
#define GIKGGLMGECP_PAGNKGPIBBM_OFFSET UNITYSDK_OFFSET(0x18BD71B0)
#define GIKGGLMGECP__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD71A0)

inline static constexpr unsigned int GIKGGLMGECP_TypeDefinitionIndex = 57058;

class GIKGGLMGECP : public ::JDGFIGNFOPA
{
public:
	::BFAELJJHGPK* DDJIIFHNKII; // 0x20
	::MoleMole::Battle::MonsterAlertInitParams FGHJDMKECHD; // 0x28
	::System::Boolean CJHAFDCDCGI; // 0x48
	::System::Boolean OANJLLOCBPA; // 0x49
	::System::Boolean BMEFBALANAG; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Single PJKBNMALCCJ; // 0x4C
	::System::Int32 EFODLHICFPM; // 0x50
	::System::UInt32 LIEMLMEHPGI; // 0x54
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x58
	::System::Int32 BNJMCNDJIPP; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKGGLMGECP__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle AGOKCPDJEBF()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKGGLMGECP_AGOKCPDJEBF_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKGGLMGECP_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Void OAJDLOKJGPK(::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + GIKGGLMGECP_OAJDLOKJGPK_OFFSET))(this, JPMIOGIIDHJ);
	}

	::System::Void PAGNKGPIBBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKGGLMGECP_PAGNKGPIBBM_OFFSET))(this);
	}
};
