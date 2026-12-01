#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANMFFGFKDGJ.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define CLNPOLGDHFE_ADBGHNLIMCA_OFFSET UNITYSDK_OFFSET(0x184B1DB0)
#define CLNPOLGDHFE_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x184B1E30)
#define CLNPOLGDHFE_COLCLNJIOAG_OFFSET UNITYSDK_OFFSET(0x184B1E80)
#define CLNPOLGDHFE_EOIPJGALMBO_OFFSET UNITYSDK_OFFSET(0x184B2100)
#define CLNPOLGDHFE__CTOR_OFFSET UNITYSDK_OFFSET(0x184B1DC0)

inline static constexpr unsigned int CLNPOLGDHFE_TypeDefinitionIndex = 75010;

class CLNPOLGDHFE : public ::ANMFFGFKDGJ
{
public:
	::System::Void _ctor(::UnityEngine::GameObject* DKFBONNHPPO, ::System::String* INPNKELHPLJ, ::UnityEngine::Transform* ICPIPBJBEJL, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>* FPJMLLLKGEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + CLNPOLGDHFE__CTOR_OFFSET))(this, DKFBONNHPPO, INPNKELHPLJ, ICPIPBJBEJL, FPJMLLLKGEB);
	}

	::System::Boolean ADBGHNLIMCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNPOLGDHFE_ADBGHNLIMCA_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNPOLGDHFE_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void COLCLNJIOAG(::UnityEngine::Vector3 GIKMFNIBIMG, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CLNPOLGDHFE_COLCLNJIOAG_OFFSET))(this, GIKMFNIBIMG, AKGLNEIJBMM);
	}

	::System::Void EOIPJGALMBO(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Quaternion HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CLNPOLGDHFE_EOIPJGALMBO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
