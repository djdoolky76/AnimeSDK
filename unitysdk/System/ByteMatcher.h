#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TermInfoStrings.h"

namespace System::Collections { class Hashtable; }

#define SYSTEM_BYTEMATCHER_ADDMAPPING_OFFSET UNITYSDK_OFFSET(0x14310CD0)
#define SYSTEM_BYTEMATCHER_MATCH_OFFSET UNITYSDK_OFFSET(0x14310660)
#define SYSTEM_BYTEMATCHER_SORT_OFFSET UNITYSDK_OFFSET(0x14310C70)
#define SYSTEM_BYTEMATCHER_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x14310C80)
#define SYSTEM_BYTEMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x14310BC0)

namespace System
{
	inline static constexpr unsigned int ByteMatcher_TypeDefinitionIndex = 42888;

	class ByteMatcher : public ::System::Object
	{
	public:
		::System::Collections::Hashtable* starts; // 0x10
		::System::Collections::Hashtable* map; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_BYTEMATCHER__CTOR_OFFSET))(this);
		}

		::System::TermInfoStrings Match(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74, ::System::Int32& B6221E06A3A02A85)
		{
			return ((::System::TermInfoStrings(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_BYTEMATCHER_MATCH_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A766843D968F3F74, B6221E06A3A02A85);
		}

		::System::Void Sort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_BYTEMATCHER_SORT_OFFSET))(this);
		}

		::System::Boolean StartsWith(::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BYTEMATCHER_STARTSWITH_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void AddMapping(::System::TermInfoStrings A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::TermInfoStrings, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_BYTEMATCHER_ADDMAPPING_OFFSET))(this, A4976DFCF4542F84, B46EDD121193FFAE);
		}
	};
}
