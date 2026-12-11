#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A32C185E794C98A2_ClearUpOptions.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define A32C185E794C98A2_B35E9063EDD60EB5_OFFSET UNITYSDK_OFFSET(0xA691220)
#define A32C185E794C98A2_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA691080)
#define A32C185E794C98A2_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xA690870)
#define A32C185E794C98A2_E788C33352844428_1_OFFSET UNITYSDK_OFFSET(0xA691550)
#define A32C185E794C98A2_E788C33352844428_2_OFFSET UNITYSDK_OFFSET(0xA691BB0)
#define A32C185E794C98A2_E788C33352844428_OFFSET UNITYSDK_OFFSET(0xA6907C0)
#define A32C185E794C98A2_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xA6913C0)
#define A32C185E794C98A2_E9103C400B3D971E_1_OFFSET UNITYSDK_OFFSET(0xA691610)
#define A32C185E794C98A2_E9103C400B3D971E_OFFSET UNITYSDK_OFFSET(0xA690880)
#define A32C185E794C98A2_EBD1CA0BD2160C44_OFFSET UNITYSDK_OFFSET(0xA6904D0)
#define A32C185E794C98A2_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA690DC0)
#define A32C185E794C98A2__CCTOR_OFFSET UNITYSDK_OFFSET(0xA691C60)
#define A32C185E794C98A2__CTOR_OFFSET UNITYSDK_OFFSET(0xA6913B0)

inline static constexpr unsigned int A32C185E794C98A2_TypeDefinitionIndex = 25579;

class A32C185E794C98A2 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Component*>** StaticGet_A1C799EA21C43B86()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(A32C185E794C98A2_TypeDefinitionIndex)->GetStaticField(0xA708, 2);
	}
	static ::System::Int32* StaticGet_A199FC2A79217DE8()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A32C185E794C98A2_TypeDefinitionIndex)->GetStaticField(0x7618, 1);
	}
	::UnityEngine::Transform* BBE642633BCCD547; // 0x10
	::System::Collections::Generic::Queue_1<::System::Object*>* F135B023B9E96A38; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A32C185E794C98A2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A32C185E794C98A2__CCTOR_OFFSET))();
	}

	static ::System::Void EBD1CA0BD2160C44(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A32C185E794C98A2_EBD1CA0BD2160C44_OFFSET))(BE688BEEBC74A929);
	}

	static ::System::Void E788C33352844428(::UnityEngine::Transform*& A80E46B22DB0244D)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E788C33352844428_OFFSET))(A80E46B22DB0244D);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E4389C1B3053126D_OFFSET))(this);
	}

	::System::Void E9103C400B3D971E(::UnityEngine::GameObject* BE688BEEBC74A929, ::A32C185E794C98A2_ClearUpOptions ACC27FDF5E202582)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::A32C185E794C98A2_ClearUpOptions))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E9103C400B3D971E_OFFSET))(this, BE688BEEBC74A929, ACC27FDF5E202582);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A32C185E794C98A2_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E01ABC239F0E88C1_OFFSET))(this);
	}

	::UnityEngine::GameObject* B35E9063EDD60EB5(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Boolean AF6EED2D81777ADD)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + A32C185E794C98A2_B35E9063EDD60EB5_OFFSET))(this, EF161BAA3C9EB0E2, AF6EED2D81777ADD);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E84542482F940AEF_OFFSET))(this);
	}

	static ::System::Void E788C33352844428_1(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E788C33352844428_1_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void E9103C400B3D971E_1(::UnityEngine::GameObject*& BE688BEEBC74A929, ::A32C185E794C98A2_ClearUpOptions ACC27FDF5E202582)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*&, ::A32C185E794C98A2_ClearUpOptions))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E9103C400B3D971E_1_OFFSET))(this, BE688BEEBC74A929, ACC27FDF5E202582);
	}

	static ::System::Void E788C33352844428_2(::UnityEngine::GameObject*& BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + A32C185E794C98A2_E788C33352844428_2_OFFSET))(BE688BEEBC74A929);
	}
};
