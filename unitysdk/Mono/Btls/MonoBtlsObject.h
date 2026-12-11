#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Btls { class MonoBtlsObject_MonoBtlsHandle; }
namespace System { class Exception; }
namespace System { class String; }

#define MONO_BTLS_MONOBTLSOBJECT_CHECKERROR_1_OFFSET UNITYSDK_OFFSET(0x146096D0)
#define MONO_BTLS_MONOBTLSOBJECT_CHECKERROR_OFFSET UNITYSDK_OFFSET(0x14609570)
#define MONO_BTLS_MONOBTLSOBJECT_CHECKLASTERROR_OFFSET UNITYSDK_OFFSET(0x146096E0)
#define MONO_BTLS_MONOBTLSOBJECT_CHECKTHROW_OFFSET UNITYSDK_OFFSET(0x14609160)
#define MONO_BTLS_MONOBTLSOBJECT_CLOSE_OFFSET UNITYSDK_OFFSET(0x14609560)
#define MONO_BTLS_MONOBTLSOBJECT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x146092A0)
#define MONO_BTLS_MONOBTLSOBJECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14609500)
#define MONO_BTLS_MONOBTLSOBJECT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x14609290)
#define MONO_BTLS_MONOBTLSOBJECT_FREEDATAPTR_OFFSET UNITYSDK_OFFSET(0x14609910)
#define MONO_BTLS_MONOBTLSOBJECT_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14609140)
#define MONO_BTLS_MONOBTLSOBJECT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x146098D0)
#define MONO_BTLS_MONOBTLSOBJECT_MONO_BTLS_FREE_OFFSET UNITYSDK_OFFSET(0x14609210)
#define MONO_BTLS_MONOBTLSOBJECT_SETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14609200)
#define MONO_BTLS_MONOBTLSOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x14609900)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsObject_TypeDefinitionIndex = 49582;

	class MonoBtlsObject : public ::System::Object
	{
	public:
		::Mono::Btls::MonoBtlsObject_MonoBtlsHandle* handle; // 0x10
		::System::Exception* lastError; // 0x18

		::System::Void _ctor(::Mono::Btls::MonoBtlsObject_MonoBtlsHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsObject_MonoBtlsHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsObject_MonoBtlsHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_GET_HANDLE_OFFSET))(this);
		}

		::System::Exception* SetException(::System::Exception* BCE23960CECEBA60)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_SETEXCEPTION_OFFSET))(this, BCE23960CECEBA60);
		}

		static ::System::Void mono_btls_free(::System::IntPtr AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_MONO_BTLS_FREE_OFFSET))(AB86B43DFE29D347);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_DISPOSE_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_CLOSE_OFFSET))(this);
		}

		::System::Void CheckError(::System::Boolean F97DAC604283E2A0, ::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_CHECKERROR_OFFSET))(this, F97DAC604283E2A0, F43556778CC24877);
		}

		::System::Void CheckThrow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_CHECKTHROW_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void CheckError_1(::System::Int32 B8B007D6F7F41854, ::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_CHECKERROR_1_OFFSET))(this, B8B007D6F7F41854, F43556778CC24877);
		}

		::System::Void CheckLastError(::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_CHECKLASTERROR_OFFSET))(this, F43556778CC24877);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_GET_ISVALID_OFFSET))(this);
		}

		::System::Void FreeDataPtr(::System::IntPtr AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_FREEDATAPTR_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
