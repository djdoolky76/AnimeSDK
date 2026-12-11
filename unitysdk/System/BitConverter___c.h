#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/System/Span_1.h"

namespace System::Buffers { template <typename T1, typename T2> class SpanAction_2; }

#define SYSTEM_BITCONVERTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14379270)
#define SYSTEM_BITCONVERTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143792B0)
#define SYSTEM_BITCONVERTER___C__TOSTRING_B__38_0_OFFSET UNITYSDK_OFFSET(0x143792C0)

namespace System
{
	inline static constexpr unsigned int BitConverter___c_TypeDefinitionIndex = 43186;

	class BitConverter___c : public ::System::Object
	{
	public:
		static ::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32>>** StaticGet___9__38_0()
		{
			return (::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(BitConverter___c_TypeDefinitionIndex)->GetStaticField(0x2CDE0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BitConverter___c_TypeDefinitionIndex)->GetStaticField(0x2CDE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER___C__CTOR_OFFSET))(this);
		}

		::System::Void _ToString_b__38_0(::System::Span_1<::System::Char> A096B8638B8E9B9C, ::System::ValueTuple_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32> E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::ValueTuple_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER___C__TOSTRING_B__38_0_OFFSET))(this, A096B8638B8E9B9C, E4A1E691C4AF0F81);
		}
	};
}
