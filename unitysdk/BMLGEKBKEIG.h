#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define BMLGEKBKEIG_AFMDHLGDEEP_OFFSET UNITYSDK_OFFSET(0x177BAE50)
#define BMLGEKBKEIG_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x177BAF10)
#define BMLGEKBKEIG_ELNPLGPODOG_OFFSET UNITYSDK_OFFSET(0x177BAFA0)
#define BMLGEKBKEIG_GOKGMAELLDD_OFFSET UNITYSDK_OFFSET(0x177BAE60)
#define BMLGEKBKEIG_HHDOEIEBCMD_OFFSET UNITYSDK_OFFSET(0x177BAF50)
#define BMLGEKBKEIG_LLIKKKHLGND_OFFSET UNITYSDK_OFFSET(0x177BAFF0)
#define BMLGEKBKEIG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x177BAEB0)
#define BMLGEKBKEIG_MJFJBHFPFKJ_OFFSET UNITYSDK_OFFSET(0x177BB4D0)
#define BMLGEKBKEIG__CTOR_OFFSET UNITYSDK_OFFSET(0x177BAFE0)

inline static constexpr unsigned int BMLGEKBKEIG_TypeDefinitionIndex = 57927;

class BMLGEKBKEIG : public ::System::Object
{
public:
	::UnityEngine::GameObject* _PAHAMKLBMGO_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLGEKBKEIG__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* AFMDHLGDEEP()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_AFMDHLGDEEP_OFFSET))(this);
	}

	::System::Void GOKGMAELLDD(::System::Boolean MPNODDNOCBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_GOKGMAELLDD_OFFSET))(this, MPNODDNOCBF);
	}

	::System::Void LNGEAACMLEP(::System::Single KFEICBHDENP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_LNGEAACMLEP_OFFSET))(this, KFEICBHDENP);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void HHDOEIEBCMD(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_HHDOEIEBCMD_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void ELNPLGPODOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_ELNPLGPODOG_OFFSET))(this);
	}

	::UnityEngine::Collider* LLIKKKHLGND(::UnityEngine::Transform* BDFPGPJBMJC, ::System::String* OGFBFEELNHM, ::UnityEngine::Collider* JPLCGBOHCKM)
	{
		return ((::UnityEngine::Collider*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_LLIKKKHLGND_OFFSET))(this, BDFPGPJBMJC, OGFBFEELNHM, JPLCGBOHCKM);
	}

	::System::Void MJFJBHFPFKJ(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BMLGEKBKEIG_MJFJBHFPFKJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
