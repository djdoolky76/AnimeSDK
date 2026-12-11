#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_SECURESTRINGALLOCATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x141BBC80)
#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_SECURESTRINGALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x141BBC10)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int Marshal_SecureStringAllocator_TypeDefinitionIndex = 42018;

	class Marshal_SecureStringAllocator : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_SECURESTRINGALLOCATOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_SECURESTRINGALLOCATOR_INVOKE_OFFSET))(this, E79DE4D13BA0C0E0);
		}
	};
}
