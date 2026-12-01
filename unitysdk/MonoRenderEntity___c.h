#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }

#define MONORENDERENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFB6130)
#define MONORENDERENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1FFB6170)
#define MONORENDERENTITY___C__SHUFFLEOVERLAYINDEX_B__181_0_OFFSET UNITYSDK_OFFSET(0x1FFB6180)

inline static constexpr unsigned int MonoRenderEntity___c_TypeDefinitionIndex = 27831;

class MonoRenderEntity___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MonoRenderEntity___c_TypeDefinitionIndex)->GetStaticField(0x25C20);
	}
	static ::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>** StaticGet___9__181_0()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(MonoRenderEntity___c_TypeDefinitionIndex)->GetStaticField(0x25C28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONORENDERENTITY___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONORENDERENTITY___C__CTOR_OFFSET))(this);
	}

	::System::Int32 _ShuffleOverlayIndex_b__181_0(::System::ValueTuple_2<::System::Int32, ::System::Int32> x, ::System::ValueTuple_2<::System::Int32, ::System::Int32> y)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + MONORENDERENTITY___C__SHUFFLEOVERLAYINDEX_B__181_0_OFFSET))(this, x, y);
	}
};
