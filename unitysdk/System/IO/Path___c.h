#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_1.h"
#include "unitysdk/System/ValueTuple_5.h"
#include "unitysdk/System/ValueTuple_8.h"
#include "unitysdk/System/Span_1.h"

namespace System::Buffers { template <typename T1, typename T2> class SpanAction_2; }

#define SYSTEM_IO_PATH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x141ED910)
#define SYSTEM_IO_PATH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x141ED950)
#define SYSTEM_IO_PATH___C__JOININTERNAL_B__59_0_OFFSET UNITYSDK_OFFSET(0x141ED960)
#define SYSTEM_IO_PATH___C__JOININTERNAL_B__60_0_OFFSET UNITYSDK_OFFSET(0x141EDA00)

namespace System::IO
{
	inline static constexpr unsigned int Path___c_TypeDefinitionIndex = 42124;

	class Path___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Path___c_TypeDefinitionIndex)->GetStaticField(0x2C470, 2);
		}
		static ::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_5<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean>>** StaticGet___9__59_0()
		{
			return (::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_5<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(Path___c_TypeDefinitionIndex)->GetStaticField(0x2C478, 2);
		}
		static ::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_8<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, ::System::ValueTuple_1<::System::Boolean>>>** StaticGet___9__60_0()
		{
			return (::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_8<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, ::System::ValueTuple_1<::System::Boolean>>>**)Il2CppClass::FromTypeDefinitionIndex(Path___c_TypeDefinitionIndex)->GetStaticField(0x2C480, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH___C__CTOR_OFFSET))(this);
		}

		::System::Void _JoinInternal_b__59_0(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::ValueTuple_5<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean> E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::ValueTuple_5<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH___C__JOININTERNAL_B__59_0_OFFSET))(this, A5EC181AC2EC5E6E, E4A1E691C4AF0F81);
		}

		::System::Void _JoinInternal_b__60_0(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::ValueTuple_8<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, ::System::ValueTuple_1<::System::Boolean>> E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::ValueTuple_8<::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, ::System::ValueTuple_1<::System::Boolean>>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PATH___C__JOININTERNAL_B__60_0_OFFSET))(this, A5EC181AC2EC5E6E, E4A1E691C4AF0F81);
		}
	};
}
