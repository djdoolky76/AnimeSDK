#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsBio.h"

#define MONO_BTLS_MONOBTLSBIOMEMORY_GETDATA_OFFSET UNITYSDK_OFFSET(0x14A39C90)
#define MONO_BTLS_MONOBTLSBIOMEMORY_MONO_BTLS_BIO_MEM_GET_DATA_OFFSET UNITYSDK_OFFSET(0x14A39C10)
#define MONO_BTLS_MONOBTLSBIOMEMORY_MONO_BTLS_BIO_MEM_NEW_OFFSET UNITYSDK_OFFSET(0x14A39FE0)
#define MONO_BTLS_MONOBTLSBIOMEMORY__CTOR_OFFSET UNITYSDK_OFFSET(0x14A3A050)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsBioMemory_TypeDefinitionIndex = 50039;

	class MonoBtlsBioMemory : public ::Mono::Btls::MonoBtlsBio
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMEMORY__CTOR_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_bio_mem_get_data(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr& AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMEMORY_MONO_BTLS_BIO_MEM_GET_DATA_OFFSET))(E60C781D5FF2FD9B, AB86B43DFE29D347);
		}

		::Il2CppArray<::System::Byte>* GetData()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMEMORY_GETDATA_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_bio_mem_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMEMORY_MONO_BTLS_BIO_MEM_NEW_OFFSET))();
		}
	};
}
