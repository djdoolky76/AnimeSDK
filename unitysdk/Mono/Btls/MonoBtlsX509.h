#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509Format.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509TrustKind.h"

namespace Mono::Btls { class MonoBtlsX509Name; }
namespace Mono::Btls { class MonoBtlsX509_BoringX509Handle; }

#define MONO_BTLS_MONOBTLSX509_ADDEXPLICITTRUST_OFFSET UNITYSDK_OFFSET(0x146560B0)
#define MONO_BTLS_MONOBTLSX509_COMPARE_OFFSET UNITYSDK_OFFSET(0x14655650)
#define MONO_BTLS_MONOBTLSX509_COPY_OFFSET UNITYSDK_OFFSET(0x14655EE0)
#define MONO_BTLS_MONOBTLSX509_GETRAWDATA_OFFSET UNITYSDK_OFFSET(0x14655210)
#define MONO_BTLS_MONOBTLSX509_GETSUBJECTNAMEHASH_OFFSET UNITYSDK_OFFSET(0x14655B10)
#define MONO_BTLS_MONOBTLSX509_GETSUBJECTNAME_OFFSET UNITYSDK_OFFSET(0x14655C90)
#define MONO_BTLS_MONOBTLSX509_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14633A00)
#define MONO_BTLS_MONOBTLSX509_LOADFROMDATA_OFFSET UNITYSDK_OFFSET(0x14655840)
#define MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_ADD_EXPLICIT_TRUST_OFFSET UNITYSDK_OFFSET(0x14655190)
#define MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_CMP_OFFSET UNITYSDK_OFFSET(0x146557C0)
#define MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_FREE_OFFSET UNITYSDK_OFFSET(0x14655DF0)
#define MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_FROM_DATA_OFFSET UNITYSDK_OFFSET(0x14655A90)
#define MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_GET_RAW_DATA_OFFSET UNITYSDK_OFFSET(0x146555C0)
#define MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_GET_SUBJECT_NAME_OFFSET UNITYSDK_OFFSET(0x14655E60)
#define MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_UP_REF_OFFSET UNITYSDK_OFFSET(0x14656030)
#define MONO_BTLS_MONOBTLSX509__CTOR_OFFSET UNITYSDK_OFFSET(0x146334B0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509_TypeDefinitionIndex = 49743;

	class MonoBtlsX509 : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Void _ctor(::Mono::Btls::MonoBtlsX509_BoringX509Handle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509_BoringX509Handle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Int32 mono_btls_x509_add_explicit_trust(::System::IntPtr E60C781D5FF2FD9B, ::Mono::Btls::MonoBtlsX509TrustKind E5BF7136563FAB18)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Mono::Btls::MonoBtlsX509TrustKind))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_ADD_EXPLICIT_TRUST_OFFSET))(E60C781D5FF2FD9B, E5BF7136563FAB18);
		}

		::Il2CppArray<::System::Byte>* GetRawData(::Mono::Btls::MonoBtlsX509Format FE25F91B8C8E97FF)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Mono::Btls::MonoBtlsX509Format))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_GETRAWDATA_OFFSET))(this, FE25F91B8C8E97FF);
		}

		static ::System::Int32 mono_btls_x509_get_raw_data(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr F40680D196367114, ::Mono::Btls::MonoBtlsX509Format FE25F91B8C8E97FF)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::Mono::Btls::MonoBtlsX509Format))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_GET_RAW_DATA_OFFSET))(E60C781D5FF2FD9B, F40680D196367114, FE25F91B8C8E97FF);
		}

		static ::System::Int32 Compare(::Mono::Btls::MonoBtlsX509* BF834F5665C88EA2, ::Mono::Btls::MonoBtlsX509* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::Mono::Btls::MonoBtlsX509*, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_COMPARE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Mono::Btls::MonoBtlsX509* LoadFromData(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::Mono::Btls::MonoBtlsX509Format FE25F91B8C8E97FF)
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::Il2CppArray<::System::Byte>*, ::Mono::Btls::MonoBtlsX509Format))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_LOADFROMDATA_OFFSET))(BB05D173188559F3, FE25F91B8C8E97FF);
		}

		::System::Int64 GetSubjectNameHash()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_GETSUBJECTNAMEHASH_OFFSET))(this);
		}

		static ::System::Void mono_btls_x509_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::IntPtr mono_btls_x509_get_subject_name(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_GET_SUBJECT_NAME_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509Name* GetSubjectName()
		{
			return ((::Mono::Btls::MonoBtlsX509Name*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_GETSUBJECTNAME_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_from_data(::System::IntPtr AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0, ::Mono::Btls::MonoBtlsX509Format FE25F91B8C8E97FF)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::Int32, ::Mono::Btls::MonoBtlsX509Format))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_FROM_DATA_OFFSET))(AB86B43DFE29D347, E79DE4D13BA0C0E0, FE25F91B8C8E97FF);
		}

		static ::System::Int32 mono_btls_x509_cmp(::System::IntPtr BF834F5665C88EA2, ::System::IntPtr E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_CMP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::Mono::Btls::MonoBtlsX509_BoringX509Handle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsX509_BoringX509Handle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_GET_HANDLE_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsX509* Copy()
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_COPY_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_up_ref(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_MONO_BTLS_X509_UP_REF_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void AddExplicitTrust(::Mono::Btls::MonoBtlsX509TrustKind E5BF7136563FAB18)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509TrustKind))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_ADDEXPLICITTRUST_OFFSET))(this, E5BF7136563FAB18);
		}
	};
}
