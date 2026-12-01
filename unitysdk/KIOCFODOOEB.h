#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimageComponent; }
namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine::Rendering::Universal { class OceanFloatObject; }

#define KIOCFODOOEB_FHNPDLLMCKG_OFFSET UNITYSDK_OFFSET(0x17E7A3E0)
#define KIOCFODOOEB_LHKOPJCGKFL_OFFSET UNITYSDK_OFFSET(0x17E7ADE0)
#define KIOCFODOOEB__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7A170)

inline static constexpr unsigned int KIOCFODOOEB_TypeDefinitionIndex = 79852;

class KIOCFODOOEB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::MdbComponent*, ::System::Boolean>* AHLJBOPLKAP; // 0x10
	::System::Collections::Generic::Dictionary_2<::UnityEngine::AnimageComponent*, ::System::Boolean>* BEECFEIDKED; // 0x18
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Rigidbody*, ::System::Boolean>* PEABIKDFNJH; // 0x20
	::System::Collections::Generic::Dictionary_2<::UnityEngine::CapsuleCollider*, ::System::Boolean>* JNAGNCKHIJL; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Universal::OceanFloatObject*, ::System::Boolean>* EFEALFOOOEH; // 0x30

	::System::Void _ctor(::UnityEngine::GameObject* DPDJEINACPC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KIOCFODOOEB__CTOR_OFFSET))(this, DPDJEINACPC);
	}

	::System::Void LHKOPJCGKFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOCFODOOEB_LHKOPJCGKFL_OFFSET))(this);
	}

	::System::Void FHNPDLLMCKG(::UnityEngine::GameObject* DPDJEINACPC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KIOCFODOOEB_FHNPDLLMCKG_OFFSET))(this, DPDJEINACPC);
	}
};
