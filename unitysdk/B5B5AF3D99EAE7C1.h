#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A22DC04F01124166;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace miHoYo::HYG::HLOD { class StreamingConfig; }

#define B5B5AF3D99EAE7C1_A31DC9B3AAF858BF_OFFSET UNITYSDK_OFFSET(0x8EB9850)
#define B5B5AF3D99EAE7C1_AFC6520173F18943_OFFSET UNITYSDK_OFFSET(0x8EB9D10)
#define B5B5AF3D99EAE7C1_E4D604E032A5F088_OFFSET UNITYSDK_OFFSET(0x8EB9BF0)
#define B5B5AF3D99EAE7C1_F5D6AB2F5526D1B4_OFFSET UNITYSDK_OFFSET(0x8EBA200)
#define B5B5AF3D99EAE7C1_F778092158D68704_OFFSET UNITYSDK_OFFSET(0x8EB9FB0)
#define B5B5AF3D99EAE7C1__CCTOR_OFFSET UNITYSDK_OFFSET(0x8EB9F70)
#define B5B5AF3D99EAE7C1__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB9EF0)

inline static constexpr unsigned int B5B5AF3D99EAE7C1_TypeDefinitionIndex = 21703;

class B5B5AF3D99EAE7C1 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_F8ABCCCC17C30559()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B5B5AF3D99EAE7C1_TypeDefinitionIndex)->GetStaticField(0x6518, 1);
	}
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::UnityEngine::MaterialPropertyBlock*>* A146F8A912B0F652; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5B5AF3D99EAE7C1__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B5B5AF3D99EAE7C1__CCTOR_OFFSET))();
	}

	::System::Void A31DC9B3AAF858BF(::A22DC04F01124166* F8485DE5DDA91C0A, ::System::Single A304563C19C0F5A9, ::miHoYo::HYG::HLOD::StreamingConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::A22DC04F01124166*, ::System::Single, ::miHoYo::HYG::HLOD::StreamingConfig*))((::PBYTE)hIl2Cpp + B5B5AF3D99EAE7C1_A31DC9B3AAF858BF_OFFSET))(this, F8485DE5DDA91C0A, A304563C19C0F5A9, F060E33C3417F783);
	}

	::System::Void AFC6520173F18943(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + B5B5AF3D99EAE7C1_AFC6520173F18943_OFFSET))(this, B139C40FA156547E);
	}

	::System::Single E4D604E032A5F088(::System::Single A304563C19C0F5A9, ::System::Single EA174DC1113AE8AB, ::System::Single FA77A9BCC54A6E3D)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B5B5AF3D99EAE7C1_E4D604E032A5F088_OFFSET))(this, A304563C19C0F5A9, EA174DC1113AE8AB, FA77A9BCC54A6E3D);
	}

	::System::Void F778092158D68704(::UnityEngine::Renderer* B139C40FA156547E, ::System::Single A286CB87EBE85981)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Single))((::PBYTE)hIl2Cpp + B5B5AF3D99EAE7C1_F778092158D68704_OFFSET))(this, B139C40FA156547E, A286CB87EBE85981);
	}

	::System::Void F5D6AB2F5526D1B4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5B5AF3D99EAE7C1_F5D6AB2F5526D1B4_OFFSET))(this);
	}
};
