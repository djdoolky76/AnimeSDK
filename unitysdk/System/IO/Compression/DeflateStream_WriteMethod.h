#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14AB0690)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14AAFB10)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD_INVOKE_OFFSET UNITYSDK_OFFSET(0x14AB0EE0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB0E60)

namespace System::IO::Compression
{
	inline static constexpr unsigned int DeflateStream_WriteMethod_TypeDefinitionIndex = 50431;

	class DeflateStream_WriteMethod : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD_INVOKE_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::IAsyncResult* BeginInvoke(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD_BEGININVOKE_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_DEFLATESTREAM_WRITEMETHOD_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
