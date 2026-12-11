#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509FileType.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509LookupType.h"

namespace Mono::Btls { class MonoBtlsX509; }
namespace Mono::Btls { class MonoBtlsX509LookupMono; }
namespace Mono::Btls { class MonoBtlsX509Lookup_BoringX509LookupHandle; }
namespace Mono::Btls { class MonoBtlsX509Store; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MONO_BTLS_MONOBTLSX509LOOKUP_ADDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1461E8B0)
#define MONO_BTLS_MONOBTLSX509LOOKUP_ADDDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1461EA90)
#define MONO_BTLS_MONOBTLSX509LOOKUP_ADDMONO_OFFSET UNITYSDK_OFFSET(0x1461ECA0)
#define MONO_BTLS_MONOBTLSX509LOOKUP_CLOSE_OFFSET UNITYSDK_OFFSET(0x1461E960)
#define MONO_BTLS_MONOBTLSX509LOOKUP_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1461E470)
#define MONO_BTLS_MONOBTLSX509LOOKUP_GETNATIVELOOKUP_OFFSET UNITYSDK_OFFSET(0x1461E6E0)
#define MONO_BTLS_MONOBTLSX509LOOKUP_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1461E7C0)
#define MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_ADD_DIR_OFFSET UNITYSDK_OFFSET(0x1461E8D0)
#define MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_ADD_MONO_OFFSET UNITYSDK_OFFSET(0x1461E660)
#define MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_FREE_OFFSET UNITYSDK_OFFSET(0x1461E5E0)
#define MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_NEW_OFFSET UNITYSDK_OFFSET(0x1461EFB0)
#define MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_PEEK_LOOKUP_OFFSET UNITYSDK_OFFSET(0x1461E830)
#define MONO_BTLS_MONOBTLSX509LOOKUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1461E440)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Lookup_TypeDefinitionIndex = 49648;

	class MonoBtlsX509Lookup : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Collections::Generic::List_1<::Mono::Btls::MonoBtlsX509LookupMono*>* monoLookups; // 0x20
		::Mono::Btls::MonoBtlsX509Store* store; // 0x28
		::Mono::Btls::MonoBtlsX509LookupType type; // 0x30

		::System::Void _ctor(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1, ::Mono::Btls::MonoBtlsX509LookupType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509Store*, ::Mono::Btls::MonoBtlsX509LookupType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP__CTOR_OFFSET))(this, B2B37F1C15BB43F1, F001312809ED3B48);
		}

		static ::System::Void mono_btls_x509_lookup_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 mono_btls_x509_lookup_add_mono(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr B5D12F7BC86D65D6)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_ADD_MONO_OFFSET))(E60C781D5FF2FD9B, B5D12F7BC86D65D6);
		}

		::System::IntPtr GetNativeLookup()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_GETNATIVELOOKUP_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_lookup_peek_lookup(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_PEEK_LOOKUP_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void AddCertificate(::Mono::Btls::MonoBtlsX509* BBBFE611F1BE079B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_ADDCERTIFICATE_OFFSET))(this, BBBFE611F1BE079B);
		}

		::Mono::Btls::MonoBtlsX509Lookup_BoringX509LookupHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsX509Lookup_BoringX509LookupHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_GET_HANDLE_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_x509_lookup_add_dir(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr BCE7ABB9696C7107, ::Mono::Btls::MonoBtlsX509FileType F001312809ED3B48)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::Mono::Btls::MonoBtlsX509FileType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_ADD_DIR_OFFSET))(E60C781D5FF2FD9B, BCE7ABB9696C7107, F001312809ED3B48);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_CLOSE_OFFSET))(this);
		}

		::System::Void AddDirectory(::System::String* BCE7ABB9696C7107, ::Mono::Btls::MonoBtlsX509FileType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Mono::Btls::MonoBtlsX509FileType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_ADDDIRECTORY_OFFSET))(this, BCE7ABB9696C7107, F001312809ED3B48);
		}

		::System::Void AddMono(::Mono::Btls::MonoBtlsX509LookupMono* B5D12F7BC86D65D6)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509LookupMono*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_ADDMONO_OFFSET))(this, B5D12F7BC86D65D6);
		}

		static ::Mono::Btls::MonoBtlsX509Lookup_BoringX509LookupHandle* Create_internal(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1, ::Mono::Btls::MonoBtlsX509LookupType F001312809ED3B48)
		{
			return ((::Mono::Btls::MonoBtlsX509Lookup_BoringX509LookupHandle*(*)(::Mono::Btls::MonoBtlsX509Store*, ::Mono::Btls::MonoBtlsX509LookupType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_CREATE_INTERNAL_OFFSET))(B2B37F1C15BB43F1, F001312809ED3B48);
		}

		static ::System::IntPtr mono_btls_x509_lookup_new(::System::IntPtr B2B37F1C15BB43F1, ::Mono::Btls::MonoBtlsX509LookupType F001312809ED3B48)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::Mono::Btls::MonoBtlsX509LookupType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_MONO_BTLS_X509_LOOKUP_NEW_OFFSET))(B2B37F1C15BB43F1, F001312809ED3B48);
		}
	};
}
