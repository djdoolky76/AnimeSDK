#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/System/DateTime.h"

namespace Mono::Btls { class MonoBtlsX509VerifyParam_BoringX509VerifyParamHandle; }
namespace System { class String; }

#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_COPY_OFFSET UNITYSDK_OFFSET(0x14A1E010)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_GETSSLCLIENT_OFFSET UNITYSDK_OFFSET(0x14A1E340)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_GETSSLSERVER_OFFSET UNITYSDK_OFFSET(0x14A1DFD0)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_GET_CANMODIFY_OFFSET UNITYSDK_OFFSET(0x14A1E1E0)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x149F2040)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_LOOKUP_OFFSET UNITYSDK_OFFSET(0x14A1DC20)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_CAN_MODIFY_OFFSET UNITYSDK_OFFSET(0x14A1DBA0)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_COPY_OFFSET UNITYSDK_OFFSET(0x14A1E160)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_FREE_OFFSET UNITYSDK_OFFSET(0x14A1E2C0)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_LOOKUP_OFFSET UNITYSDK_OFFSET(0x14A1DF30)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_SET_HOST_OFFSET UNITYSDK_OFFSET(0x14A1E610)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_SET_TIME_OFFSET UNITYSDK_OFFSET(0x14A1DB10)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_SETHOST_OFFSET UNITYSDK_OFFSET(0x14A1E380)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_SETTIME_OFFSET UNITYSDK_OFFSET(0x14A1D8D0)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_WANTTOMODIFY_OFFSET UNITYSDK_OFFSET(0x14A1DAA0)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1DB90)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509VerifyParam_TypeDefinitionIndex = 49954;

	class MonoBtlsX509VerifyParam : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Void _ctor(::Mono::Btls::MonoBtlsX509VerifyParam_BoringX509VerifyParamHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509VerifyParam_BoringX509VerifyParamHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void SetTime(::System::DateTime E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_SETTIME_OFFSET))(this, E593720934ACDA9A);
		}

		static ::System::Int32 mono_btls_x509_verify_param_can_modify(::System::IntPtr BDB1B0C2BB1F3569)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_CAN_MODIFY_OFFSET))(BDB1B0C2BB1F3569);
		}

		static ::Mono::Btls::MonoBtlsX509VerifyParam* Lookup(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F652CEA7B9D1B903)
		{
			return ((::Mono::Btls::MonoBtlsX509VerifyParam*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_LOOKUP_OFFSET))(E72BDBB74FF9E4A2, F652CEA7B9D1B903);
		}

		static ::System::Int32 mono_btls_x509_verify_param_set_time(::System::IntPtr E60C781D5FF2FD9B, ::System::Int64 E593720934ACDA9A)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int64))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_SET_TIME_OFFSET))(E60C781D5FF2FD9B, E593720934ACDA9A);
		}

		static ::Mono::Btls::MonoBtlsX509VerifyParam* GetSslServer()
		{
			return ((::Mono::Btls::MonoBtlsX509VerifyParam*(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_GETSSLSERVER_OFFSET))();
		}

		::Mono::Btls::MonoBtlsX509VerifyParam* Copy()
		{
			return ((::Mono::Btls::MonoBtlsX509VerifyParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_COPY_OFFSET))(this);
		}

		::System::Boolean get_CanModify()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_GET_CANMODIFY_OFFSET))(this);
		}

		static ::System::Void mono_btls_x509_verify_param_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509VerifyParam_BoringX509VerifyParamHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsX509VerifyParam_BoringX509VerifyParamHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_GET_HANDLE_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_verify_param_lookup(::System::IntPtr E72BDBB74FF9E4A2)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_LOOKUP_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::Mono::Btls::MonoBtlsX509VerifyParam* GetSslClient()
		{
			return ((::Mono::Btls::MonoBtlsX509VerifyParam*(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_GETSSLCLIENT_OFFSET))();
		}

		static ::System::IntPtr mono_btls_x509_verify_param_copy(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_COPY_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void SetHost(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_SETHOST_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void WantToModify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_WANTTOMODIFY_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_x509_verify_param_set_host(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr E72BDBB74FF9E4A2, ::System::Int32 E8AF024581FC8659)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_MONO_BTLS_X509_VERIFY_PARAM_SET_HOST_OFFSET))(E60C781D5FF2FD9B, E72BDBB74FF9E4A2, E8AF024581FC8659);
		}
	};
}
