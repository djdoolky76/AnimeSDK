#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class A7B8C0A581BD6819_AA97A636569F5A09;
class A7B8C0A581BD6819_AD2E311FF6FB33E7;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define A7B8C0A581BD6819_A92F3275C5FE6AAB_OFFSET UNITYSDK_OFFSET(0x9CC23C0)
#define A7B8C0A581BD6819_AAC70E3B8031EA0A_OFFSET UNITYSDK_OFFSET(0x9CC40E0)
#define A7B8C0A581BD6819_B268D7651D58B544_OFFSET UNITYSDK_OFFSET(0x9CC3C60)
#define A7B8C0A581BD6819_B799B32C6895CE3C_OFFSET UNITYSDK_OFFSET(0x9CC3260)
#define A7B8C0A581BD6819_BF39A77821CFE4FD_OFFSET UNITYSDK_OFFSET(0x9CC2F00)
#define A7B8C0A581BD6819_E10952FC485F181A_OFFSET UNITYSDK_OFFSET(0x9CC2580)
#define A7B8C0A581BD6819_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x9CC3D60)
#define A7B8C0A581BD6819_F9A2885D7D39152A_OFFSET UNITYSDK_OFFSET(0x9CC39B0)
#define A7B8C0A581BD6819__CTOR_OFFSET UNITYSDK_OFFSET(0x9CC43D0)

inline static constexpr unsigned int A7B8C0A581BD6819_TypeDefinitionIndex = 22759;

class A7B8C0A581BD6819 : public ::System::Object
{
public:
	::System::String* E532F5AE33A05392; // 0x10
	::System::String* B581DFDB21206C69; // 0x18
	::System::String* BA9583F031D49EEA; // 0x20
	::UnityEngine::Transform* AF385295EFC4384D; // 0x28
	::System::Action_1<::UnityEngine::GameObject*>* A5243A07BBFEBFF8; // 0x30
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::UnityEngine::GameObject*>* EBAE133BA1A73304; // 0x38

	::System::Void _ctor(::System::String* F8C2E6536A2758BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819__CTOR_OFFSET))(this, F8C2E6536A2758BB);
	}

	::System::Void A92F3275C5FE6AAB(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769, ::A7B8C0A581BD6819_AA97A636569F5A09* A18822D6110DDC81, ::A7B8C0A581BD6819_AD2E311FF6FB33E7* EE5021F9FD2527D1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*, ::A7B8C0A581BD6819_AA97A636569F5A09*, ::A7B8C0A581BD6819_AD2E311FF6FB33E7*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_A92F3275C5FE6AAB_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, A18822D6110DDC81, EE5021F9FD2527D1);
	}

	::System::Void BF39A77821CFE4FD(::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::UnityEngine::Material*, ::UnityEngine::Material*>>* B44865557F045AFC, ::A7B8C0A581BD6819_AA97A636569F5A09* A18822D6110DDC81, ::A7B8C0A581BD6819_AD2E311FF6FB33E7* EE5021F9FD2527D1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::UnityEngine::Material*, ::UnityEngine::Material*>>*, ::A7B8C0A581BD6819_AA97A636569F5A09*, ::A7B8C0A581BD6819_AD2E311FF6FB33E7*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_BF39A77821CFE4FD_OFFSET))(this, B44865557F045AFC, A18822D6110DDC81, EE5021F9FD2527D1);
	}

	static ::System::Void B799B32C6895CE3C(::UnityEngine::GameObject* FBD3537453180E64, ::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_B799B32C6895CE3C_OFFSET))(FBD3537453180E64, F4191CE07968336A, F057CEE851D2D769);
	}

	::System::Void E10952FC485F181A(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769, ::A7B8C0A581BD6819_AA97A636569F5A09* A18822D6110DDC81, ::A7B8C0A581BD6819_AD2E311FF6FB33E7* EE5021F9FD2527D1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*, ::A7B8C0A581BD6819_AA97A636569F5A09*, ::A7B8C0A581BD6819_AD2E311FF6FB33E7*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_E10952FC485F181A_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, A18822D6110DDC81, EE5021F9FD2527D1);
	}

	static ::System::Boolean F9A2885D7D39152A(::Il2CppArray<::UnityEngine::MeshRenderer*>* B1061DDD2346B43F, ::UnityEngine::Material* A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::MeshRenderer*>*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_F9A2885D7D39152A_OFFSET))(B1061DDD2346B43F, A729875DF9D84702);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_F1B304E66804104C_OFFSET))(this);
	}

	::UnityEngine::Transform* B268D7651D58B544()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_B268D7651D58B544_OFFSET))(this);
	}

	::System::Void AAC70E3B8031EA0A(::UnityEngine::GameObject* F48F3C5934F7AC51)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A7B8C0A581BD6819_AAC70E3B8031EA0A_OFFSET))(this, F48F3C5934F7AC51);
	}
};
