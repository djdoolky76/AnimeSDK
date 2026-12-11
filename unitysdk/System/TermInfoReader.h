#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TermInfoNumbers.h"
#include "unitysdk/System/TermInfoStrings.h"

namespace System { class String; }

#define SYSTEM_TERMINFOREADER_DETERMINEVERSION_OFFSET UNITYSDK_OFFSET(0x143445A0)
#define SYSTEM_TERMINFOREADER_GETINT16_OFFSET UNITYSDK_OFFSET(0x14343ED0)
#define SYSTEM_TERMINFOREADER_GETSTRINGBYTES_1_OFFSET UNITYSDK_OFFSET(0x14344660)
#define SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET UNITYSDK_OFFSET(0x14344050)
#define SYSTEM_TERMINFOREADER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x14343F40)
#define SYSTEM_TERMINFOREADER_GET_1_OFFSET UNITYSDK_OFFSET(0x14344C80)
#define SYSTEM_TERMINFOREADER_GET_OFFSET UNITYSDK_OFFSET(0x14343D10)
#define SYSTEM_TERMINFOREADER_READHEADER_OFFSET UNITYSDK_OFFSET(0x14344350)
#define SYSTEM_TERMINFOREADER_READNAMES_OFFSET UNITYSDK_OFFSET(0x14344220)
#define SYSTEM_TERMINFOREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14344960)
#define SYSTEM_TERMINFOREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x143448F0)

namespace System
{
	inline static constexpr unsigned int TermInfoReader_TypeDefinitionIndex = 43058;

	class TermInfoReader : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* buffer; // 0x10
		::System::Int32 numSize; // 0x18
		::System::Int32 booleansOffset; // 0x1C
		::System::Int32 intOffset; // 0x20
		::System::Int32 strOffsets; // 0x24
		::System::Int32 boolSize; // 0x28

		::System::Void _ctor(::System::String* A3F4D111B8BFC22C, ::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER__CTOR_OFFSET))(this, A3F4D111B8BFC22C, BB05D173188559F3);
		}

		::System::Void _ctor_1(::System::String* A3F4D111B8BFC22C, ::System::String* E4C94691F5DEF2FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER__CTOR_1_OFFSET))(this, A3F4D111B8BFC22C, E4C94691F5DEF2FB);
		}

		::System::String* Get(::System::TermInfoStrings B15209F283D67CC1)
		{
			return ((::System::String*(*)(::PVOID, ::System::TermInfoStrings))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_GET_OFFSET))(this, B15209F283D67CC1);
		}

		::Il2CppArray<::System::Byte>* GetStringBytes(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Void ReadNames(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_READNAMES_OFFSET))(this, BB05D173188559F3, E9B0D312D0999C8E);
		}

		::System::String* GetString(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_GETSTRING_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Void ReadHeader(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_READHEADER_OFFSET))(this, BB05D173188559F3, E9B0D312D0999C8E);
		}

		::Il2CppArray<::System::Byte>* GetStringBytes_1(::System::TermInfoStrings B15209F283D67CC1)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::TermInfoStrings))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_GETSTRINGBYTES_1_OFFSET))(this, B15209F283D67CC1);
		}

		::System::Int16 GetInt16(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int16(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_GETINT16_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405);
		}

		::System::Int32 Get_1(::System::TermInfoNumbers AE15C5AA9A92795E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::TermInfoNumbers))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_GET_1_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Void DetermineVersion(::System::Int16 E8D833163A9EE1E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_TERMINFOREADER_DETERMINEVERSION_OFFSET))(this, E8D833163A9EE1E8);
		}
	};
}
