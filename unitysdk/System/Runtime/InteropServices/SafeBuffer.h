#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Microsoft/Win32/SafeHandles/SafeHandleZeroOrMinusOneIsInvalid.h"

namespace System { class InvalidOperationException; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_ACQUIREPOINTER_OFFSET UNITYSDK_OFFSET(0x142F5F80)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_GET_BYTELENGTH_OFFSET UNITYSDK_OFFSET(0x142F6350)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x142F5EA0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_NOTENOUGHROOM_OFFSET UNITYSDK_OFFSET(0x142F6130)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_NOTINITIALIZED_OFFSET UNITYSDK_OFFSET(0x142F6010)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_RELEASEPOINTER_OFFSET UNITYSDK_OFFSET(0x142F6190)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_SPACECHECK_OFFSET UNITYSDK_OFFSET(0x142F6220)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER__CCTOR_OFFSET UNITYSDK_OFFSET(0x142F63D0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x142F5E20)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int SafeBuffer_TypeDefinitionIndex = 42841;

	class SafeBuffer : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid
	{
	public:
		static ::System::UIntPtr* StaticGet_Uninitialized()
		{
			return (::System::UIntPtr*)Il2CppClass::FromTypeDefinitionIndex(SafeBuffer_TypeDefinitionIndex)->GetStaticField(0x9CB8, 1);
		}
		::System::UIntPtr _numBytes; // 0x20

		::System::Void _ctor(::System::Boolean E3F51D99A663BC7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER__CTOR_OFFSET))(this, E3F51D99A663BC7B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER__CCTOR_OFFSET))();
		}

		::System::Void Initialize(::System::UInt64 EA870B4130DB369A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_INITIALIZE_OFFSET))(this, EA870B4130DB369A);
		}

		::System::Void AcquirePointer(::PVOID& EB04E0CA3C74557D)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_ACQUIREPOINTER_OFFSET))(this, EB04E0CA3C74557D);
		}

		static ::System::Void NotEnoughRoom()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_NOTENOUGHROOM_OFFSET))();
		}

		::System::Void ReleasePointer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_RELEASEPOINTER_OFFSET))(this);
		}

		static ::System::InvalidOperationException* NotInitialized()
		{
			return ((::System::InvalidOperationException*(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_NOTINITIALIZED_OFFSET))();
		}

		::System::Void SpaceCheck(::PVOID B1A3E144B1059284, ::System::UInt64 BDB93FCC0A9BE579)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_SPACECHECK_OFFSET))(this, B1A3E144B1059284, BDB93FCC0A9BE579);
		}

		::System::UInt64 get_ByteLength()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_GET_BYTELENGTH_OFFSET))(this);
		}
	};
}
