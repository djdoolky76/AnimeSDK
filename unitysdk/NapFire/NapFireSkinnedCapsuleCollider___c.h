#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }

#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D766B80)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D766BC0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__FIT_B__27_0_OFFSET UNITYSDK_OFFSET(0x1D766BD0)
#define NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__FIT_B__27_1_OFFSET UNITYSDK_OFFSET(0x1D766BF0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireSkinnedCapsuleCollider___c_TypeDefinitionIndex = 18121;

	class NapFireSkinnedCapsuleCollider___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>** StaticGet___9__27_1()
		{
			return (::System::Comparison_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(NapFireSkinnedCapsuleCollider___c_TypeDefinitionIndex)->GetStaticField(0x7BA0);
		}
		static ::System::Comparison_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>** StaticGet___9__27_0()
		{
			return (::System::Comparison_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(NapFireSkinnedCapsuleCollider___c_TypeDefinitionIndex)->GetStaticField(0x7BA8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NapFireSkinnedCapsuleCollider___c_TypeDefinitionIndex)->GetStaticField(0x7BB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _Fit_b__27_0(::System::ValueTuple_2<::System::Object*, ::System::Int32> a, ::System::ValueTuple_2<::System::Object*, ::System::Int32> b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Object*, ::System::Int32>, ::System::ValueTuple_2<::System::Object*, ::System::Int32>))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__FIT_B__27_0_OFFSET))(this, a, b);
		}

		::System::Int32 _Fit_b__27_1(::System::ValueTuple_2<::System::Object*, ::System::Int32> a, ::System::ValueTuple_2<::System::Object*, ::System::Int32> b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Object*, ::System::Int32>, ::System::ValueTuple_2<::System::Object*, ::System::Int32>))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDCAPSULECOLLIDER___C__FIT_B__27_1_OFFSET))(this, a, b);
		}
	};
}
