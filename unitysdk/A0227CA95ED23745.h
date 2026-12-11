#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }

#define A0227CA95ED23745_AA0986673375F2A9_OFFSET UNITYSDK_OFFSET(0xBB29530)
#define A0227CA95ED23745_EAEB06D6AE46D6D0_OFFSET UNITYSDK_OFFSET(0xBB29CB0)
#define A0227CA95ED23745_FEE2DBD443F3CEB9_OFFSET UNITYSDK_OFFSET(0xBB29750)

inline static constexpr unsigned int A0227CA95ED23745_TypeDefinitionIndex = 9949;

class A0227CA95ED23745 : public ::System::Object
{
public:
	static ::System::Boolean AA0986673375F2A9(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + A0227CA95ED23745_AA0986673375F2A9_OFFSET))(B139C40FA156547E);
	}

	static ::System::Boolean FEE2DBD443F3CEB9(::System::Collections::Generic::IList_1<::UnityEngine::Renderer*>* B1061DDD2346B43F, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::UnityEngine::Renderer*>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + A0227CA95ED23745_FEE2DBD443F3CEB9_OFFSET))(B1061DDD2346B43F, A8ED4D0DFAAA0FDA);
	}

	static ::System::Boolean EAEB06D6AE46D6D0(::UnityEngine::GameObject* F3785C65A3BC3218, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + A0227CA95ED23745_EAEB06D6AE46D6D0_OFFSET))(F3785C65A3BC3218, A8ED4D0DFAAA0FDA);
	}
};
