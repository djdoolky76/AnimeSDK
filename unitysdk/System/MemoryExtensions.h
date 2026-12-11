#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/StringComparison.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class String; }

#define SYSTEM_MEMORYEXTENSIONS_ASMEMORY_2_OFFSET UNITYSDK_OFFSET(0x143C3050)
#define SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET UNITYSDK_OFFSET(0x143C2B90)
#define SYSTEM_MEMORYEXTENSIONS_ASSPAN_1_OFFSET UNITYSDK_OFFSET(0x143C26D0)
#define SYSTEM_MEMORYEXTENSIONS_ASSPAN_4_OFFSET UNITYSDK_OFFSET(0x143C31B0)
#define SYSTEM_MEMORYEXTENSIONS_ASSPAN_5_OFFSET UNITYSDK_OFFSET(0x143C3200)
#define SYSTEM_MEMORYEXTENSIONS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x143C2700)
#define SYSTEM_MEMORYEXTENSIONS_ENDSWITH_1_OFFSET UNITYSDK_OFFSET(0x143C3250)
#define SYSTEM_MEMORYEXTENSIONS_EQUALSORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x143C3070)
#define SYSTEM_MEMORYEXTENSIONS_EQUALSORDINAL_OFFSET UNITYSDK_OFFSET(0x143C2610)
#define SYSTEM_MEMORYEXTENSIONS_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x143C2D50)
#define SYSTEM_MEMORYEXTENSIONS_TOUPPERINVARIANT_OFFSET UNITYSDK_OFFSET(0x143C2BE0)
#define SYSTEM_MEMORYEXTENSIONS_TRIMEND_OFFSET UNITYSDK_OFFSET(0x143C2580)
#define SYSTEM_MEMORYEXTENSIONS_TRIMSTART_OFFSET UNITYSDK_OFFSET(0x143C2B20)
#define SYSTEM_MEMORYEXTENSIONS_TRIM_OFFSET UNITYSDK_OFFSET(0x143C2740)

namespace System
{
	inline static constexpr unsigned int MemoryExtensions_TypeDefinitionIndex = 43389;

	class MemoryExtensions : public ::System::Object
	{
	public:
		static ::System::ReadOnlySpan_1<::System::Char> TrimEnd(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_TRIMEND_OFFSET))(AA530358095E3115);
		}

		static ::System::Boolean EqualsOrdinal(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_EQUALSORDINAL_OFFSET))(AA530358095E3115, E195662459BB85EA);
		}

		static ::System::ReadOnlySpan_1<::System::Char> AsSpan_1(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_ASSPAN_1_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Boolean Contains(::System::ReadOnlySpan_1<::System::Char> FF234AD3F764F6AB, ::System::Char E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_CONTAINS_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA);
		}

		static ::System::ReadOnlySpan_1<::System::Char> Trim(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_TRIM_OFFSET))(AA530358095E3115);
		}

		static ::System::ReadOnlyMemory_1<::System::Char> AsMemory(::System::String* A2844BA7B3ADC246, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::ReadOnlyMemory_1<::System::Char>(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_ASMEMORY_OFFSET))(A2844BA7B3ADC246, BE821AEA28752116, A766843D968F3F74);
		}

		static ::System::Int32 ToUpperInvariant(::System::ReadOnlySpan_1<::System::Char> FF234AD3F764F6AB, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Span_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_TOUPPERINVARIANT_OFFSET))(FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}

		static ::System::Boolean StartsWith(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::StringComparison EA46EF0C6563FD64)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::StringComparison))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_STARTSWITH_OFFSET))(AA530358095E3115, E195662459BB85EA, EA46EF0C6563FD64);
		}

		static ::System::ReadOnlySpan_1<::System::Char> TrimStart(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_TRIMSTART_OFFSET))(AA530358095E3115);
		}

		static ::System::ReadOnlyMemory_1<::System::Char> AsMemory_2(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::ReadOnlyMemory_1<::System::Char>(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_ASMEMORY_2_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Boolean EqualsOrdinalIgnoreCase(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_EQUALSORDINALIGNORECASE_OFFSET))(AA530358095E3115, E195662459BB85EA);
		}

		static ::System::ReadOnlySpan_1<::System::Char> AsSpan_4(::System::String* A2844BA7B3ADC246, ::System::Int32 BE821AEA28752116)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_ASSPAN_4_OFFSET))(A2844BA7B3ADC246, BE821AEA28752116);
		}

		static ::System::ReadOnlySpan_1<::System::Char> AsSpan_5(::System::String* A2844BA7B3ADC246, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_ASSPAN_5_OFFSET))(A2844BA7B3ADC246, BE821AEA28752116, A766843D968F3F74);
		}

		static ::System::Boolean EndsWith_1(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::StringComparison EA46EF0C6563FD64)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::StringComparison))((::PBYTE)hIl2Cpp + SYSTEM_MEMORYEXTENSIONS_ENDSWITH_1_OFFSET))(AA530358095E3115, E195662459BB85EA, EA46EF0C6563FD64);
		}
	};
}
