#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ConsoleKey.h"
#include "unitysdk/System/ConsoleModifiers.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define SYSTEM_CONSOLEKEYINFO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14316B00)
#define SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x14316A90)
#define SYSTEM_CONSOLEKEYINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14316A60)
#define SYSTEM_CONSOLEKEYINFO_GET_KEYCHAR_OFFSET UNITYSDK_OFFSET(0x14316B20)
#define SYSTEM_CONSOLEKEYINFO_GET_KEY_OFFSET UNITYSDK_OFFSET(0x14316A80)
#define SYSTEM_CONSOLEKEYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14316B30)

namespace System
{
	inline static constexpr unsigned int ConsoleKeyInfo_TypeDefinitionIndex = 42947;

	struct alignas(4) ConsoleKeyInfo
	{
		::System::Char _keyChar; // 0x10
		::System::Byte _padding0[0x2];
		::System::ConsoleKey _key; // 0x14
		::System::ConsoleModifiers _mods; // 0x18

		::System::Void _ctor(::System::Char FE7D9A8AA202BD48, ::System::ConsoleKey A4976DFCF4542F84, ::System::Boolean B52D16DC316D71C2, ::System::Boolean A5918EE16EE0733F, ::System::Boolean AAB35B8CEE927536)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::ConsoleKey, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLEKEYINFO__CTOR_OFFSET))(this, FE7D9A8AA202BD48, A4976DFCF4542F84, B52D16DC316D71C2, A5918EE16EE0733F, AAB35B8CEE927536);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLEKEYINFO_GETHASHCODE_OFFSET))(this);
		}

		::System::ConsoleKey get_Key()
		{
			return ((::System::ConsoleKey(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLEKEYINFO_GET_KEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLEKEYINFO_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Char get_KeyChar()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLEKEYINFO_GET_KEYCHAR_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::System::ConsoleKeyInfo E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ConsoleKeyInfo))((::PBYTE)hIl2Cpp + SYSTEM_CONSOLEKEYINFO_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
		*/
	};
}
