#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEDFLAOLHCD.h"

class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define CDGKPPPFFFA_OEMNLKBLABC_JIOPMFHKIBF_OFFSET UNITYSDK_OFFSET(0x184896A0)
#define CDGKPPPFFFA_OEMNLKBLABC_MKFABDFFEGE_OFFSET UNITYSDK_OFFSET(0x18489600)
#define CDGKPPPFFFA_OEMNLKBLABC__CTOR_OFFSET UNITYSDK_OFFSET(0x18489500)

inline static constexpr unsigned int CDGKPPPFFFA_OEMNLKBLABC_TypeDefinitionIndex = 48994;

class CDGKPPPFFFA_OEMNLKBLABC : public ::BEDFLAOLHCD
{
public:
	::System::Action* HPHHAFCJFMH; // 0x30

	::System::Void _ctor(::OFIKNGFFHBL* KJBNIOHNMBI, ::System::Action* LDLKPDDCDEP)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*, ::System::Action*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEMNLKBLABC__CTOR_OFFSET))(this, KJBNIOHNMBI, LDLKPDDCDEP);
	}

	::System::Boolean MKFABDFFEGE(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEMNLKBLABC_MKFABDFFEGE_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void JIOPMFHKIBF(::System::Object* KBPOJHFLICI, ::UnityEngine::Transform* PFNIGGGODMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEMNLKBLABC_JIOPMFHKIBF_OFFSET))(this, KBPOJHFLICI, PFNIGGGODMN);
	}
};
