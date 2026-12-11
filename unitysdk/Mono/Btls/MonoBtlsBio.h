#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"

namespace Mono::Btls { class MonoBtlsBio_BoringBioHandle; }

#define MONO_BTLS_MONOBTLSBIO_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14AB1830)
#define MONO_BTLS_MONOBTLSBIO_MONO_BTLS_BIO_FREE_OFFSET UNITYSDK_OFFSET(0x14AB17B0)
#define MONO_BTLS_MONOBTLSBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB17A0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsBio_TypeDefinitionIndex = 50436;

	class MonoBtlsBio : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Void _ctor(::Mono::Btls::MonoBtlsBio_BoringBioHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsBio_BoringBioHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIO__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Void mono_btls_bio_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIO_MONO_BTLS_BIO_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsBio_BoringBioHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsBio_BoringBioHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIO_GET_HANDLE_OFFSET))(this);
		}
	};
}
