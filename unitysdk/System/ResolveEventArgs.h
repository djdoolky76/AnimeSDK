#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }
namespace System::Reflection { class Assembly; }

#define SYSTEM_RESOLVEEVENTARGS_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1418D590)
#define SYSTEM_RESOLVEEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1418D550)
#define SYSTEM_RESOLVEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1418D510)

namespace System
{
	inline static constexpr unsigned int ResolveEventArgs_TypeDefinitionIndex = 41940;

	class ResolveEventArgs : public ::System::EventArgs
	{
	public:
		::System::Reflection::Assembly* _RequestingAssembly_k__BackingField; // 0x10
		::System::String* _Name_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOLVEEVENTARGS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::Assembly* B1BDCEC6B8FB403E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + SYSTEM_RESOLVEEVENTARGS__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, B1BDCEC6B8FB403E);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RESOLVEEVENTARGS_GET_NAME_OFFSET))(this);
		}
	};
}
