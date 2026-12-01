#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANMFFGFKDGJ.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define KGIDOKBGFLI_ADBGHNLIMCA_OFFSET UNITYSDK_OFFSET(0x1C9A6A00)
#define KGIDOKBGFLI_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1C9A6A10)
#define KGIDOKBGFLI_COLCLNJIOAG_OFFSET UNITYSDK_OFFSET(0x1C9A6A60)
#define KGIDOKBGFLI_EOIPJGALMBO_OFFSET UNITYSDK_OFFSET(0x1C9A6D50)
#define KGIDOKBGFLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9A6CE0)

inline static constexpr unsigned int KGIDOKBGFLI_TypeDefinitionIndex = 93210;

class KGIDOKBGFLI : public ::ANMFFGFKDGJ
{
public:
	::System::Void _ctor(::UnityEngine::GameObject* DKFBONNHPPO, ::System::String* INPNKELHPLJ, ::UnityEngine::Transform* ICPIPBJBEJL, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>* FPJMLLLKGEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + KGIDOKBGFLI__CTOR_OFFSET))(this, DKFBONNHPPO, INPNKELHPLJ, ICPIPBJBEJL, FPJMLLLKGEB);
	}

	::System::Boolean ADBGHNLIMCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIDOKBGFLI_ADBGHNLIMCA_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIDOKBGFLI_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void COLCLNJIOAG(::UnityEngine::Vector3 GIKMFNIBIMG, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KGIDOKBGFLI_COLCLNJIOAG_OFFSET))(this, GIKMFNIBIMG, AKGLNEIJBMM);
	}

	::System::Void EOIPJGALMBO(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Quaternion HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KGIDOKBGFLI_EOIPJGALMBO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
