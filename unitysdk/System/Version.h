#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_VERSION_CLONE_OFFSET UNITYSDK_OFFSET(0x143B1760)
#define SYSTEM_VERSION_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x143B0800)
#define SYSTEM_VERSION_COMPARETO_OFFSET UNITYSDK_OFFSET(0x143B19C0)
#define SYSTEM_VERSION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x143B0860)
#define SYSTEM_VERSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x143B16D0)
#define SYSTEM_VERSION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x143B10B0)
#define SYSTEM_VERSION_GET_BUILD_OFFSET UNITYSDK_OFFSET(0x143B1180)
#define SYSTEM_VERSION_GET_DEFAULTFORMATFIELDCOUNT_OFFSET UNITYSDK_OFFSET(0x143B1110)
#define SYSTEM_VERSION_GET_MAJOR_OFFSET UNITYSDK_OFFSET(0x143B1750)
#define SYSTEM_VERSION_GET_MINOR_OFFSET UNITYSDK_OFFSET(0x143B19B0)
#define SYSTEM_VERSION_GET_REVISION_OFFSET UNITYSDK_OFFSET(0x143B1A50)
#define SYSTEM_VERSION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x143B0850)
#define SYSTEM_VERSION_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x143B17B0)
#define SYSTEM_VERSION_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x143B1870)
#define SYSTEM_VERSION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x143B0AF0)
#define SYSTEM_VERSION_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x143B17C0)
#define SYSTEM_VERSION_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x143B07B0)
#define SYSTEM_VERSION_PARSEVERSION_OFFSET UNITYSDK_OFFSET(0x143B0B10)
#define SYSTEM_VERSION_PARSE_OFFSET UNITYSDK_OFFSET(0x143B1040)
#define SYSTEM_VERSION_SYSTEM_ISPANFORMATTABLE_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x143B18D0)
#define SYSTEM_VERSION_TOCACHEDSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x143B1340)
#define SYSTEM_VERSION_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x143B1130)
#define SYSTEM_VERSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143B10E0)
#define SYSTEM_VERSION_TRYFORMAT_1_OFFSET UNITYSDK_OFFSET(0x143B1830)
#define SYSTEM_VERSION_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x143B1190)
#define SYSTEM_VERSION_TRYPARSECOMPONENT_OFFSET UNITYSDK_OFFSET(0x143B06F0)
#define SYSTEM_VERSION_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x143B1700)
#define SYSTEM_VERSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143B08E0)
#define SYSTEM_VERSION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x143B0990)
#define SYSTEM_VERSION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x143B0F40)
#define SYSTEM_VERSION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x143B1810)
#define SYSTEM_VERSION__CTOR_5_OFFSET UNITYSDK_OFFSET(0x143B1910)
#define SYSTEM_VERSION__CTOR_OFFSET UNITYSDK_OFFSET(0x143B08A0)

namespace System
{
	inline static constexpr unsigned int Version_TypeDefinitionIndex = 43310;

	class Version : public ::System::Object
	{
	public:
		::System::Int32 _Major; // 0x10
		::System::Int32 _Minor; // 0x14
		::System::Int32 _Revision; // 0x18
		::System::Int32 _Build; // 0x1C

		::System::Void _ctor(::System::Version* BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION__CTOR_OFFSET))(this, BA5D5CDA73A672EC);
		}

		::System::Void _ctor_1(::System::Int32 A2021FA90A260477, ::System::Int32 EFA85F585814F58A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_VERSION__CTOR_1_OFFSET))(this, A2021FA90A260477, EFA85F585814F58A);
		}

		::System::Void _ctor_2(::System::Int32 A2021FA90A260477, ::System::Int32 EFA85F585814F58A, ::System::Int32 F1A72AB6C047CBB9, ::System::Int32 A2DB238126E42D57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_VERSION__CTOR_2_OFFSET))(this, A2021FA90A260477, EFA85F585814F58A, F1A72AB6C047CBB9, A2DB238126E42D57);
		}

		::System::Void _ctor_3(::System::Int32 A2021FA90A260477, ::System::Int32 EFA85F585814F58A, ::System::Int32 F1A72AB6C047CBB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_VERSION__CTOR_3_OFFSET))(this, A2021FA90A260477, EFA85F585814F58A, F1A72AB6C047CBB9);
		}

		::System::Void _ctor_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION__CTOR_4_OFFSET))(this);
		}

		::System::Void _ctor_5(::System::String* BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION__CTOR_5_OFFSET))(this, BA5D5CDA73A672EC);
		}

		static ::System::Boolean TryParseComponent(::System::ReadOnlySpan_1<::System::Char> E840D415314A6831, ::System::String* A9C09E200216A590, ::System::Boolean E40F9F7FAC73BAAF, ::System::Int32& E32ACD13B3B41D96)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::String*, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_TRYPARSECOMPONENT_OFFSET))(E840D415314A6831, A9C09E200216A590, E40F9F7FAC73BAAF, E32ACD13B3B41D96);
		}

		static ::System::Boolean op_LessThan(::System::Version* A718FDDE4D3BD62B, ::System::Version* B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::System::Version*, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_OP_LESSTHAN_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::System::Boolean op_Equality(::System::Version* A718FDDE4D3BD62B, ::System::Version* B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::System::Version*, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_OP_EQUALITY_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::System::Boolean op_Inequality(::System::Version* A718FDDE4D3BD62B, ::System::Version* B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::System::Version*, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_OP_INEQUALITY_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::System::Version* ParseVersion(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0, ::System::Boolean E40F9F7FAC73BAAF)
		{
			return ((::System::Version*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_PARSEVERSION_OFFSET))(ED98CF975E7FF3B0, E40F9F7FAC73BAAF);
		}

		static ::System::Version* Parse(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Version*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_PARSE_OFFSET))(ED98CF975E7FF3B0);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Build()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_GET_BUILD_OFFSET))(this);
		}

		::System::Boolean TryFormat(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32 E0885B14FD328738, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_TRYFORMAT_OFFSET))(this, A5EC181AC2EC5E6E, E0885B14FD328738, F381D268FE2AD5E6);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Boolean TryParse(::System::String* ED98CF975E7FF3B0, ::System::Version*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Version*&))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}

		::System::Int32 get_DefaultFormatFieldCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_GET_DEFAULTFORMATFIELDCOUNT_OFFSET))(this);
		}

		::System::Int32 get_Major()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_GET_MAJOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_CLONE_OFFSET))(this);
		}

		static ::System::Boolean op_GreaterThanOrEqual(::System::Version* A718FDDE4D3BD62B, ::System::Version* B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::System::Version*, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_OP_GREATERTHANOREQUAL_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::System::Boolean op_LessThanOrEqual(::System::Version* A718FDDE4D3BD62B, ::System::Version* B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::System::Version*, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_OP_LESSTHANOREQUAL_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Boolean TryFormat_1(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_TRYFORMAT_1_OFFSET))(this, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Boolean op_GreaterThan(::System::Version* A718FDDE4D3BD62B, ::System::Version* B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::System::Version*, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_OP_GREATERTHAN_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Boolean System_ISpanFormattable_TryFormat(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_SYSTEM_ISPANFORMATTABLE_TRYFORMAT_OFFSET))(this, A5EC181AC2EC5E6E, F381D268FE2AD5E6, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		::System::Boolean Equals_1(::System::Version* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_Minor()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_GET_MINOR_OFFSET))(this);
		}

		::System::Int32 CompareTo(::System::Object* BA5D5CDA73A672EC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_COMPARETO_OFFSET))(this, BA5D5CDA73A672EC);
		}

		::System::Text::StringBuilder* ToCachedStringBuilder(::System::Int32 E0885B14FD328738)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_TOCACHEDSTRINGBUILDER_OFFSET))(this, E0885B14FD328738);
		}

		::System::Int32 get_Revision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_GET_REVISION_OFFSET))(this);
		}

		::System::Int32 CompareTo_1(::System::Version* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_COMPARETO_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString_1(::System::Int32 E0885B14FD328738)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_VERSION_TOSTRING_1_OFFSET))(this, E0885B14FD328738);
		}
	};
}
