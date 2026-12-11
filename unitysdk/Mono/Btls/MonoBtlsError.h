#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MONO_BTLS_MONOBTLSERROR_CLEARERROR_OFFSET UNITYSDK_OFFSET(0x14612D50)
#define MONO_BTLS_MONOBTLSERROR_GETERRORREASON_OFFSET UNITYSDK_OFFSET(0x14612E30)
#define MONO_BTLS_MONOBTLSERROR_GETERRORSTRING_OFFSET UNITYSDK_OFFSET(0x14612B00)
#define MONO_BTLS_MONOBTLSERROR_GETERROR_OFFSET UNITYSDK_OFFSET(0x14612EA0)
#define MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_CLEAR_ERROR_OFFSET UNITYSDK_OFFSET(0x14612CE0)
#define MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_GET_ERROR_LINE_OFFSET UNITYSDK_OFFSET(0x14612C60)
#define MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_GET_ERROR_STRING_N_OFFSET UNITYSDK_OFFSET(0x14612A80)
#define MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_GET_REASON_OFFSET UNITYSDK_OFFSET(0x14612DC0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsError_TypeDefinitionIndex = 49612;

	class MonoBtlsError : public ::System::Object
	{
	public:
		static ::System::Void mono_btls_error_get_error_string_n(::System::Int32 BF2D9C596B514F72, ::System::IntPtr E660328B60F6370A, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Void(*)(::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_GET_ERROR_STRING_N_OFFSET))(BF2D9C596B514F72, E660328B60F6370A, E79DE4D13BA0C0E0);
		}

		static ::System::String* GetErrorString(::System::Int32 BF2D9C596B514F72)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_GETERRORSTRING_OFFSET))(BF2D9C596B514F72);
		}

		static ::System::Int32 mono_btls_error_get_error_line(::System::IntPtr& BEFB0C0C19424156, ::System::Int32& FE365B8C6E97B6BF)
		{
			return ((::System::Int32(*)(::System::IntPtr&, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_GET_ERROR_LINE_OFFSET))(BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void mono_btls_error_clear_error()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_CLEAR_ERROR_OFFSET))();
		}

		static ::System::Void ClearError()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_CLEARERROR_OFFSET))();
		}

		static ::System::Int32 mono_btls_error_get_reason(::System::Int32 BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_MONO_BTLS_ERROR_GET_REASON_OFFSET))(BF2D9C596B514F72);
		}

		static ::System::Int32 GetErrorReason(::System::Int32 BF2D9C596B514F72)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_GETERRORREASON_OFFSET))(BF2D9C596B514F72);
		}

		static ::System::Int32 GetError(::System::String*& BEFB0C0C19424156, ::System::Int32& FE365B8C6E97B6BF)
		{
			return ((::System::Int32(*)(::System::String*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSERROR_GETERROR_OFFSET))(BEFB0C0C19424156, FE365B8C6E97B6BF);
		}
	};
}
