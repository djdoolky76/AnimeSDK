#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define SYSTEM_TEXT_VALUESTRINGBUILDER_APPENDSLOW_OFFSET UNITYSDK_OFFSET(0x14228B80)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_APPENDSPAN_OFFSET UNITYSDK_OFFSET(0x14228D60)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_1_OFFSET UNITYSDK_OFFSET(0x14228CB0)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_2_OFFSET UNITYSDK_OFFSET(0x14228D00)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_3_OFFSET UNITYSDK_OFFSET(0x14228DD0)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_OFFSET UNITYSDK_OFFSET(0x14228870)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14228C10)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14228940)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14228860)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_GROWANDAPPEND_OFFSET UNITYSDK_OFFSET(0x142288F0)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_GROW_OFFSET UNITYSDK_OFFSET(0x14228720)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14228970)
#define SYSTEM_TEXT_VALUESTRINGBUILDER_TRYCOPYTO_OFFSET UNITYSDK_OFFSET(0x14228A50)
#define SYSTEM_TEXT_VALUESTRINGBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14228C90)

namespace System::Text
{
	inline static constexpr unsigned int ValueStringBuilder_TypeDefinitionIndex = 42325;

	struct alignas(8) ValueStringBuilder
	{
		::Il2CppArray<::System::Char>* _arrayToReturnToPool; // 0x10
		::System::Span_1<::System::Char> _chars; // 0x18
		::System::Byte _padding0[0x8];
		::System::Int32 _pos; // 0x28

		::System::Void _ctor(::System::Span_1<::System::Char> F5B5314B431D4BFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER__CTOR_OFFSET))(this, F5B5314B431D4BFD);
		}

		::System::Void Grow(::System::Int32 E34E354C07AC208D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_GROW_OFFSET))(this, E34E354C07AC208D);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_GET_LENGTH_OFFSET))(this);
		}

		::System::Void Append(::PVOID E195662459BB85EA, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_OFFSET))(this, E195662459BB85EA, A766843D968F3F74);
		}

		::System::Void GrowAndAppend(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_GROWANDAPPEND_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Char& get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Char&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_TOSTRING_OFFSET))(this);
		}

		::System::Boolean TryCopyTo(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_TRYCOPYTO_OFFSET))(this, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		::System::Void AppendSlow(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_APPENDSLOW_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_DISPOSE_OFFSET))(this);
		}

		::System::Void Append_1(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_1_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void Append_2(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_2_OFFSET))(this, F26414C46C419C55);
		}

		::System::Span_1<::System::Char> AppendSpan(::System::Int32 A766843D968F3F74)
		{
			return ((::System::Span_1<::System::Char>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_APPENDSPAN_OFFSET))(this, A766843D968F3F74);
		}

		::System::Void Append_3(::System::Char A9CF98C4ADA39894, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_VALUESTRINGBUILDER_APPEND_3_OFFSET))(this, A9CF98C4ADA39894, A8641AFB2F850245);
		}
	};
}
