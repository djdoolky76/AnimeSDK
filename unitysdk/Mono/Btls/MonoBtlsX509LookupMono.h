#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"

namespace Mono::Btls { class MonoBtlsX509; }
namespace Mono::Btls { class MonoBtlsX509Lookup; }
namespace Mono::Btls { class MonoBtlsX509LookupMono_BoringX509LookupMonoHandle; }
namespace Mono::Btls { class MonoBtlsX509LookupMono_BySubjectFunc; }

#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_ADDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A60CD0)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_CLOSE_OFFSET UNITYSDK_OFFSET(0x14AB4DB0)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14AB4BF0)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_INSTALL_OFFSET UNITYSDK_OFFSET(0x14AB4C60)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_MONO_BTLS_X509_LOOKUP_MONO_FREE_OFFSET UNITYSDK_OFFSET(0x14AB4D30)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_MONO_BTLS_X509_LOOKUP_MONO_INIT_OFFSET UNITYSDK_OFFSET(0x14AB4CA0)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_MONO_BTLS_X509_LOOKUP_MONO_NEW_OFFSET UNITYSDK_OFFSET(0x14AB4B80)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_ONGETBYSUBJECT_1_OFFSET UNITYSDK_OFFSET(0x14AB4740)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A61000)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509LookupMono_TypeDefinitionIndex = 50455;

	class MonoBtlsX509LookupMono : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::Mono::Btls::MonoBtlsX509LookupMono_BySubjectFunc* bySubjectFunc; // 0x20
		::Mono::Btls::MonoBtlsX509Lookup* lookup; // 0x28
		::System::Runtime::InteropServices::GCHandle gch; // 0x30
		::System::IntPtr instance; // 0x38
		::System::IntPtr bySubjectFuncPtr; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO__CTOR_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_lookup_mono_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_MONO_BTLS_X509_LOOKUP_MONO_NEW_OFFSET))();
		}

		::System::Void AddCertificate(::Mono::Btls::MonoBtlsX509* BBBFE611F1BE079B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_ADDCERTIFICATE_OFFSET))(this, BBBFE611F1BE079B);
		}

		::Mono::Btls::MonoBtlsX509LookupMono_BoringX509LookupMonoHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsX509LookupMono_BoringX509LookupMonoHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_GET_HANDLE_OFFSET))(this);
		}

		::System::Void Install(::Mono::Btls::MonoBtlsX509Lookup* F4F2A0A94373B3A7)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509Lookup*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_INSTALL_OFFSET))(this, F4F2A0A94373B3A7);
		}

		static ::System::Void mono_btls_x509_lookup_mono_init(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr F8485DE5DDA91C0A, ::System::IntPtr E09D1A86343B8999)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_MONO_BTLS_X509_LOOKUP_MONO_INIT_OFFSET))(E60C781D5FF2FD9B, F8485DE5DDA91C0A, E09D1A86343B8999);
		}

		static ::System::Int32 mono_btls_x509_lookup_mono_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_MONO_BTLS_X509_LOOKUP_MONO_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_CLOSE_OFFSET))(this);
		}

		static ::System::Int32 OnGetBySubject_1(::System::IntPtr F8485DE5DDA91C0A, ::System::IntPtr E6E340F7439586D9, ::System::IntPtr& E13BF4A90FCA7922)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_ONGETBYSUBJECT_1_OFFSET))(F8485DE5DDA91C0A, E6E340F7439586D9, E13BF4A90FCA7922);
		}
	};
}
