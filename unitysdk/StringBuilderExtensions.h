#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define STRINGBUILDEREXTENSIONS_CONCAT_10_OFFSET UNITYSDK_OFFSET(0x81E1260)
#define STRINGBUILDEREXTENSIONS_CONCAT_11_OFFSET UNITYSDK_OFFSET(0x81E1420)
#define STRINGBUILDEREXTENSIONS_CONCAT_12_OFFSET UNITYSDK_OFFSET(0x81E1580)
#define STRINGBUILDEREXTENSIONS_CONCAT_13_OFFSET UNITYSDK_OFFSET(0x81E04F0)
#define STRINGBUILDEREXTENSIONS_CONCAT_14_OFFSET UNITYSDK_OFFSET(0x81E1660)
#define STRINGBUILDEREXTENSIONS_CONCAT_15_OFFSET UNITYSDK_OFFSET(0x81E1740)
#define STRINGBUILDEREXTENSIONS_CONCAT_1_OFFSET UNITYSDK_OFFSET(0x81E0690)
#define STRINGBUILDEREXTENSIONS_CONCAT_2_OFFSET UNITYSDK_OFFSET(0x81E0950)
#define STRINGBUILDEREXTENSIONS_CONCAT_3_OFFSET UNITYSDK_OFFSET(0x81E0BD0)
#define STRINGBUILDEREXTENSIONS_CONCAT_4_OFFSET UNITYSDK_OFFSET(0x81E0EB0)
#define STRINGBUILDEREXTENSIONS_CONCAT_5_OFFSET UNITYSDK_OFFSET(0x81E0F90)
#define STRINGBUILDEREXTENSIONS_CONCAT_6_OFFSET UNITYSDK_OFFSET(0x81E07B0)
#define STRINGBUILDEREXTENSIONS_CONCAT_7_OFFSET UNITYSDK_OFFSET(0x81E0CC0)
#define STRINGBUILDEREXTENSIONS_CONCAT_8_OFFSET UNITYSDK_OFFSET(0x81E1080)
#define STRINGBUILDEREXTENSIONS_CONCAT_9_OFFSET UNITYSDK_OFFSET(0x81E1160)
#define STRINGBUILDEREXTENSIONS_CONCAT_OFFSET UNITYSDK_OFFSET(0x81E0410)
#define STRINGBUILDEREXTENSIONS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81E0360)
#define STRINGBUILDEREXTENSIONS_GARBAGEFREECLEAR_OFFSET UNITYSDK_OFFSET(0x81E1340)
#define STRINGBUILDEREXTENSIONS_GETGARBAGEFREESTRING_OFFSET UNITYSDK_OFFSET(0x81E0A70)
#define STRINGBUILDEREXTENSIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E1500)

inline static constexpr unsigned int StringBuilderExtensions_TypeDefinitionIndex = 28183;

class StringBuilderExtensions : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Char>** StaticGet_ms_digits()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(StringBuilderExtensions_TypeDefinitionIndex)->GetStaticField(0x20D58, 2);
	}
	static ::System::Char* StaticGet_ms_default_pad_char()
	{
		return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(StringBuilderExtensions_TypeDefinitionIndex)->GetStaticField(0x9748, 1);
	}
	static ::System::UInt32* StaticGet_ms_default_decimal_places()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(StringBuilderExtensions_TypeDefinitionIndex)->GetStaticField(0x974C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS__CCTOR_OFFSET))();
	}

	static ::System::Void Empty(::System::Text::StringBuilder* A62AE950923E31A6)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_EMPTY_OFFSET))(A62AE950923E31A6);
	}

	static ::System::Text::StringBuilder* Concat(::System::Text::StringBuilder* A62AE950923E31A6, ::System::UInt32 AF58119E998E27FD, ::System::UInt32 EFDA32FCB906F3D2)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_OFFSET))(A62AE950923E31A6, AF58119E998E27FD, EFDA32FCB906F3D2);
	}

	static ::System::Text::StringBuilder* Concat_1(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Int64 AE206D4C6E47D297, ::System::UInt32 EFDA32FCB906F3D2, ::System::Char FA19216B434AEB39, ::System::UInt32 EE63471F94DF2A71)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int64, ::System::UInt32, ::System::Char, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_1_OFFSET))(A62AE950923E31A6, AE206D4C6E47D297, EFDA32FCB906F3D2, FA19216B434AEB39, EE63471F94DF2A71);
	}

	static ::System::Text::StringBuilder* Concat_2(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Int32 BAD1EA955F314EDA, ::System::UInt32 EFDA32FCB906F3D2, ::System::Char FA19216B434AEB39, ::System::UInt32 EE63471F94DF2A71)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::UInt32, ::System::Char, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_2_OFFSET))(A62AE950923E31A6, BAD1EA955F314EDA, EFDA32FCB906F3D2, FA19216B434AEB39, EE63471F94DF2A71);
	}

	static ::System::String* GetGarbageFreeString(::System::Text::StringBuilder* A62AE950923E31A6)
	{
		return ((::System::String*(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_GETGARBAGEFREESTRING_OFFSET))(A62AE950923E31A6);
	}

	static ::System::Text::StringBuilder* Concat_3(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Single E3B2BDDF6BEC51A1)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Single))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_3_OFFSET))(A62AE950923E31A6, E3B2BDDF6BEC51A1);
	}

	static ::System::Text::StringBuilder* Concat_4(::System::Text::StringBuilder* A62AE950923E31A6, ::System::UInt32 AF58119E998E27FD, ::System::UInt32 EFDA32FCB906F3D2, ::System::Char FA19216B434AEB39)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt32, ::System::UInt32, ::System::Char))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_4_OFFSET))(A62AE950923E31A6, AF58119E998E27FD, EFDA32FCB906F3D2, FA19216B434AEB39);
	}

	static ::System::Text::StringBuilder* Concat_5(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Single E3B2BDDF6BEC51A1, ::System::UInt32 A83067F39498A923, ::System::UInt32 EFDA32FCB906F3D2)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Single, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_5_OFFSET))(A62AE950923E31A6, E3B2BDDF6BEC51A1, A83067F39498A923, EFDA32FCB906F3D2);
	}

	static ::System::Text::StringBuilder* Concat_6(::System::Text::StringBuilder* A62AE950923E31A6, ::System::UInt64 B6DE7D602007E121, ::System::UInt32 EFDA32FCB906F3D2, ::System::Char FA19216B434AEB39, ::System::UInt32 EE63471F94DF2A71)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt32, ::System::Char, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_6_OFFSET))(A62AE950923E31A6, B6DE7D602007E121, EFDA32FCB906F3D2, FA19216B434AEB39, EE63471F94DF2A71);
	}

	static ::System::Text::StringBuilder* Concat_7(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Single E3B2BDDF6BEC51A1, ::System::UInt32 A83067F39498A923, ::System::UInt32 EFDA32FCB906F3D2, ::System::Char FA19216B434AEB39)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Single, ::System::UInt32, ::System::UInt32, ::System::Char))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_7_OFFSET))(A62AE950923E31A6, E3B2BDDF6BEC51A1, A83067F39498A923, EFDA32FCB906F3D2, FA19216B434AEB39);
	}

	static ::System::Text::StringBuilder* Concat_8(::System::Text::StringBuilder* A62AE950923E31A6, ::System::UInt64 B6DE7D602007E121)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_8_OFFSET))(A62AE950923E31A6, B6DE7D602007E121);
	}

	static ::System::Text::StringBuilder* Concat_9(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Single E3B2BDDF6BEC51A1, ::System::UInt32 A83067F39498A923)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_9_OFFSET))(A62AE950923E31A6, E3B2BDDF6BEC51A1, A83067F39498A923);
	}

	static ::System::Text::StringBuilder* Concat_10(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Int32 BAD1EA955F314EDA)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_10_OFFSET))(A62AE950923E31A6, BAD1EA955F314EDA);
	}

	static ::System::Void GarbageFreeClear(::System::Text::StringBuilder* A62AE950923E31A6)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_GARBAGEFREECLEAR_OFFSET))(A62AE950923E31A6);
	}

	static ::System::Text::StringBuilder* Concat_11(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Int32 BAD1EA955F314EDA, ::System::UInt32 EFDA32FCB906F3D2, ::System::Char FA19216B434AEB39)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::UInt32, ::System::Char))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_11_OFFSET))(A62AE950923E31A6, BAD1EA955F314EDA, EFDA32FCB906F3D2, FA19216B434AEB39);
	}

	static ::System::Text::StringBuilder* Concat_12(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Int32 BAD1EA955F314EDA, ::System::UInt32 EFDA32FCB906F3D2)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_12_OFFSET))(A62AE950923E31A6, BAD1EA955F314EDA, EFDA32FCB906F3D2);
	}

	static ::System::Text::StringBuilder* Concat_13(::System::Text::StringBuilder* A62AE950923E31A6, ::System::UInt32 AF58119E998E27FD, ::System::UInt32 EFDA32FCB906F3D2, ::System::Char FA19216B434AEB39, ::System::UInt32 EE63471F94DF2A71)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt32, ::System::UInt32, ::System::Char, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_13_OFFSET))(A62AE950923E31A6, AF58119E998E27FD, EFDA32FCB906F3D2, FA19216B434AEB39, EE63471F94DF2A71);
	}

	static ::System::Text::StringBuilder* Concat_14(::System::Text::StringBuilder* A62AE950923E31A6, ::System::UInt32 AF58119E998E27FD)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_14_OFFSET))(A62AE950923E31A6, AF58119E998E27FD);
	}

	static ::System::Text::StringBuilder* Concat_15(::System::Text::StringBuilder* A62AE950923E31A6, ::System::Int64 AE206D4C6E47D297)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int64))((::PBYTE)hIl2Cpp + STRINGBUILDEREXTENSIONS_CONCAT_15_OFFSET))(A62AE950923E31A6, AE206D4C6E47D297);
	}
};
