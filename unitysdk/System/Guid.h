#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid_GuidStyles.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_GUID_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x14392BD0)
#define SYSTEM_GUID_COMPARETO_OFFSET UNITYSDK_OFFSET(0x143928B0)
#define SYSTEM_GUID_EATALLWHITESPACE_OFFSET UNITYSDK_OFFSET(0x143918A0)
#define SYSTEM_GUID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14393B40)
#define SYSTEM_GUID_EQUALS_OFFSET UNITYSDK_OFFSET(0x14392DF0)
#define SYSTEM_GUID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14392790)
#define SYSTEM_GUID_GETRESULT_OFFSET UNITYSDK_OFFSET(0x14392970)
#define SYSTEM_GUID_HEXSTOCHARSHEXOUTPUT_OFFSET UNITYSDK_OFFSET(0x14391A30)
#define SYSTEM_GUID_HEXSTOCHARS_OFFSET UNITYSDK_OFFSET(0x143930A0)
#define SYSTEM_GUID_HEXTOCHAR_OFFSET UNITYSDK_OFFSET(0x14393AE0)
#define SYSTEM_GUID_ISHEXPREFIX_OFFSET UNITYSDK_OFFSET(0x14392600)
#define SYSTEM_GUID_NEWGUID_OFFSET UNITYSDK_OFFSET(0x14362240)
#define SYSTEM_GUID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14392DC0)
#define SYSTEM_GUID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14393B70)
#define SYSTEM_GUID_PARSE_1_OFFSET UNITYSDK_OFFSET(0x143931D0)
#define SYSTEM_GUID_PARSE_OFFSET UNITYSDK_OFFSET(0x14393110)
#define SYSTEM_GUID_STRINGTOINT_1_OFFSET UNITYSDK_OFFSET(0x14390B70)
#define SYSTEM_GUID_STRINGTOINT_OFFSET UNITYSDK_OFFSET(0x143926F0)
#define SYSTEM_GUID_STRINGTOLONG_OFFSET UNITYSDK_OFFSET(0x14390D40)
#define SYSTEM_GUID_STRINGTOSHORT_1_OFFSET UNITYSDK_OFFSET(0x14393AF0)
#define SYSTEM_GUID_STRINGTOSHORT_OFFSET UNITYSDK_OFFSET(0x14392730)
#define SYSTEM_GUID_SYSTEM_ISPANFORMATTABLE_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x14390F30)
#define SYSTEM_GUID_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x14393760)
#define SYSTEM_GUID_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x143622C0)
#define SYSTEM_GUID_TOSTRING_2_OFFSET UNITYSDK_OFFSET(0x14393AD0)
#define SYSTEM_GUID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14393240)
#define SYSTEM_GUID_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x14390F60)
#define SYSTEM_GUID_TRYPARSEEXACT_1_OFFSET UNITYSDK_OFFSET(0x143927A0)
#define SYSTEM_GUID_TRYPARSEEXACT_OFFSET UNITYSDK_OFFSET(0x143902D0)
#define SYSTEM_GUID_TRYPARSEGUIDWITHDASHES_OFFSET UNITYSDK_OFFSET(0x143907C0)
#define SYSTEM_GUID_TRYPARSEGUIDWITHHEXPREFIX_OFFSET UNITYSDK_OFFSET(0x14391AB0)
#define SYSTEM_GUID_TRYPARSEGUIDWITHNOSTYLE_OFFSET UNITYSDK_OFFSET(0x143933D0)
#define SYSTEM_GUID_TRYPARSEGUID_OFFSET UNITYSDK_OFFSET(0x143903C0)
#define SYSTEM_GUID_TRYPARSE_1_OFFSET UNITYSDK_OFFSET(0x14393970)
#define SYSTEM_GUID_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x14392D50)
#define SYSTEM_GUID_TRYWRITEBYTES_OFFSET UNITYSDK_OFFSET(0x14393A00)
#define SYSTEM_GUID_WRITEBYTEHELPER_OFFSET UNITYSDK_OFFSET(0x14392980)
#define SYSTEM_GUID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14390EC0)
#define SYSTEM_GUID__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14392E30)
#define SYSTEM_GUID__CTOR_3_OFFSET UNITYSDK_OFFSET(0x143900C0)
#define SYSTEM_GUID__CTOR_OFFSET UNITYSDK_OFFSET(0x14390050)

namespace System
{
	inline static constexpr unsigned int Guid_TypeDefinitionIndex = 43251;

	struct alignas(4) Guid
	{
		static ::System::Guid* StaticGet_Empty()
		{
			return (::System::Guid*)Il2CppClass::FromTypeDefinitionIndex(Guid_TypeDefinitionIndex)->GetStaticField(0x0, 1);
		}
		::System::Int32 _a; // 0x10
		::System::Int16 _b; // 0x14
		::System::Int16 _c; // 0x16
		::System::Byte _d; // 0x18
		::System::Byte _e; // 0x19
		::System::Byte _f; // 0x1A
		::System::Byte _g; // 0x1B
		::System::Byte _h; // 0x1C
		::System::Byte _i; // 0x1D
		::System::Byte _j; // 0x1E
		::System::Byte _k; // 0x1F

		::System::Void _ctor(::Il2CppArray<::System::Byte>* E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_GUID__CTOR_OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::Void _ctor_1(::System::Int32 BF834F5665C88EA2, ::System::Int16 E127E220E7FA5ED0, ::System::Int16 A9CF98C4ADA39894, ::System::Byte AA42009FA25CF70C, ::System::Byte E0AE31CDB5AC59D6, ::System::Byte F90DB48AA708249E, ::System::Byte EFF8E71D90A1BC5E, ::System::Byte A9F7604FD12BE911, ::System::Byte A9C7618D29BF4DC0, ::System::Byte E529A3C82D2B0608, ::System::Byte FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int16, ::System::Int16, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_GUID__CTOR_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, AA42009FA25CF70C, E0AE31CDB5AC59D6, F90DB48AA708249E, EFF8E71D90A1BC5E, A9F7604FD12BE911, A9C7618D29BF4DC0, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}

		::System::Void _ctor_2(::System::String* EFF8E71D90A1BC5E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GUID__CTOR_2_OFFSET))(this, EFF8E71D90A1BC5E);
		}

		::System::Void _ctor_3(::System::ReadOnlySpan_1<::System::Byte> E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_GUID__CTOR_3_OFFSET))(this, E127E220E7FA5ED0);
		}

		/*
		static ::System::Boolean TryParseExact(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Guid& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Guid&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSEEXACT_OFFSET))(ED98CF975E7FF3B0, FE25F91B8C8E97FF, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Boolean TryParseGuidWithDashes(::System::ReadOnlySpan_1<::System::Char> AABF0CC204937A4D, ::System::Guid_GuidResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSEGUIDWITHDASHES_OFFSET))(AABF0CC204937A4D, EA4F97DD668BF1E6);
		}
		*/

		::System::Boolean System_ISpanFormattable_TryFormat(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_SYSTEM_ISPANFORMATTABLE_TRYFORMAT_OFFSET))(this, A5EC181AC2EC5E6E, F381D268FE2AD5E6, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::ReadOnlySpan_1<::System::Char> EatAllWhitespace(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_GUID_EATALLWHITESPACE_OFFSET))(B672955B96487E21);
		}

		static ::System::Int32 HexsToCharsHexOutput(::PVOID A1385014B4BDBAA3, ::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GUID_HEXSTOCHARSHEXOUTPUT_OFFSET))(A1385014B4BDBAA3, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		/*
		static ::System::Boolean TryParseGuidWithHexPrefix(::System::ReadOnlySpan_1<::System::Char> AABF0CC204937A4D, ::System::Guid_GuidResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSEGUIDWITHHEXPREFIX_OFFSET))(AABF0CC204937A4D, EA4F97DD668BF1E6);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean TryParseExact_1(::System::String* ED98CF975E7FF3B0, ::System::String* FE25F91B8C8E97FF, ::System::Guid& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Guid&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSEEXACT_1_OFFSET))(ED98CF975E7FF3B0, FE25F91B8C8E97FF, EA4F97DD668BF1E6);
		}
		*/

		/*
		::System::Int32 CompareTo(::System::Guid E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + SYSTEM_GUID_COMPARETO_OFFSET))(this, E195662459BB85EA);
		}
		*/

		::System::Int32 GetResult(::System::UInt32 FD6795F842548D5F, ::System::UInt32 F10D8146E7D507AD)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GETRESULT_OFFSET))(this, FD6795F842548D5F, F10D8146E7D507AD);
		}

		::System::Void WriteByteHelper(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_GUID_WRITEBYTEHELPER_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		::System::Int32 CompareTo_1(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_COMPARETO_1_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean TryParse(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0, ::System::Guid& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Guid&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::System::Guid BF834F5665C88EA2, ::System::Guid E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Guid, ::System::Guid))((::PBYTE)hIl2Cpp + SYSTEM_GUID_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		static ::System::Int32 HexsToChars(::PVOID A1385014B4BDBAA3, ::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GUID_HEXSTOCHARS_OFFSET))(A1385014B4BDBAA3, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		/*
		static ::System::Guid Parse(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Guid(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_PARSE_OFFSET))(ED98CF975E7FF3B0);
		}
		*/

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Boolean StringToLong(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Int32& FB29C14084F3D8D4, ::System::Int32 A7D557BFE69CBB13, ::System::Int64& EA4F97DD668BF1E6, ::System::Guid_GuidResult& A0BC63ED35F18847)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&, ::System::Int32, ::System::Int64&, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_STRINGTOLONG_OFFSET))(B672955B96487E21, FB29C14084F3D8D4, A7D557BFE69CBB13, EA4F97DD668BF1E6, A0BC63ED35F18847);
		}
		*/

		/*
		static ::System::Boolean TryParseGuidWithNoStyle(::System::ReadOnlySpan_1<::System::Char> AABF0CC204937A4D, ::System::Guid_GuidResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSEGUIDWITHNOSTYLE_OFFSET))(AABF0CC204937A4D, EA4F97DD668BF1E6);
		}
		*/

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TOSTRING_1_OFFSET))(this);
		}

		/*
		static ::System::Guid NewGuid()
		{
			return ((::System::Guid(*)())((::PBYTE)hIl2Cpp + SYSTEM_GUID_NEWGUID_OFFSET))();
		}
		*/

		::System::Boolean TryFormat(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYFORMAT_OFFSET))(this, A5EC181AC2EC5E6E, F381D268FE2AD5E6, FE25F91B8C8E97FF);
		}

		::Il2CppArray<::System::Byte>* ToByteArray()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TOBYTEARRAY_OFFSET))(this);
		}

		/*
		static ::System::Boolean TryParse_1(::System::String* ED98CF975E7FF3B0, ::System::Guid& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Guid&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSE_1_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Boolean StringToInt(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Int32 B38527D017D4F509, ::System::Int32 A7D557BFE69CBB13, ::System::Int32& EA4F97DD668BF1E6, ::System::Guid_GuidResult& A0BC63ED35F18847)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_STRINGTOINT_OFFSET))(B672955B96487E21, B38527D017D4F509, A7D557BFE69CBB13, EA4F97DD668BF1E6, A0BC63ED35F18847);
		}
		*/

		static ::System::Boolean IsHexPrefix(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GUID_ISHEXPREFIX_OFFSET))(B672955B96487E21, A9C7618D29BF4DC0);
		}

		::System::Boolean TryWriteBytes(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYWRITEBYTES_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		/*
		static ::System::Boolean TryParseGuid(::System::ReadOnlySpan_1<::System::Char> AABF0CC204937A4D, ::System::Guid_GuidStyles A7D557BFE69CBB13, ::System::Guid_GuidResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Guid_GuidStyles, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TRYPARSEGUID_OFFSET))(AABF0CC204937A4D, A7D557BFE69CBB13, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Boolean StringToInt_1(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Int32& FB29C14084F3D8D4, ::System::Int32 B38527D017D4F509, ::System::Int32 A7D557BFE69CBB13, ::System::Int32& EA4F97DD668BF1E6, ::System::Guid_GuidResult& A0BC63ED35F18847)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_STRINGTOINT_1_OFFSET))(B672955B96487E21, FB29C14084F3D8D4, B38527D017D4F509, A7D557BFE69CBB13, EA4F97DD668BF1E6, A0BC63ED35F18847);
		}
		*/

		::System::String* ToString_2(::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_TOSTRING_2_OFFSET))(this, FE25F91B8C8E97FF);
		}

		static ::System::Char HexToChar(::System::Int32 BF834F5665C88EA2)
		{
			return ((::System::Char(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GUID_HEXTOCHAR_OFFSET))(BF834F5665C88EA2);
		}

		/*
		static ::System::Guid Parse_1(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0)
		{
			return ((::System::Guid(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_GUID_PARSE_1_OFFSET))(ED98CF975E7FF3B0);
		}
		*/

		/*
		static ::System::Boolean StringToShort(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Int32 B38527D017D4F509, ::System::Int32 A7D557BFE69CBB13, ::System::Int16& EA4F97DD668BF1E6, ::System::Guid_GuidResult& A0BC63ED35F18847)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Int32, ::System::Int16&, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_STRINGTOSHORT_OFFSET))(B672955B96487E21, B38527D017D4F509, A7D557BFE69CBB13, EA4F97DD668BF1E6, A0BC63ED35F18847);
		}
		*/

		/*
		::System::Boolean Equals_1(::System::Guid EFF8E71D90A1BC5E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + SYSTEM_GUID_EQUALS_1_OFFSET))(this, EFF8E71D90A1BC5E);
		}
		*/

		/*
		static ::System::Boolean StringToShort_1(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Int32& FB29C14084F3D8D4, ::System::Int32 B38527D017D4F509, ::System::Int32 A7D557BFE69CBB13, ::System::Int16& EA4F97DD668BF1E6, ::System::Guid_GuidResult& A0BC63ED35F18847)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int16&, ::System::Guid_GuidResult&))((::PBYTE)hIl2Cpp + SYSTEM_GUID_STRINGTOSHORT_1_OFFSET))(B672955B96487E21, FB29C14084F3D8D4, B38527D017D4F509, A7D557BFE69CBB13, EA4F97DD668BF1E6, A0BC63ED35F18847);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::System::Guid BF834F5665C88EA2, ::System::Guid E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Guid, ::System::Guid))((::PBYTE)hIl2Cpp + SYSTEM_GUID_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/
	};
}
