#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/IO/Stream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class AsyncCallback; }
namespace System { class Exception; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Net { class WebOperation; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBREADSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x146467E0)
#define SYSTEM_NET_WEBREADSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x146470C0)
#define SYSTEM_NET_WEBREADSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x14646E70)
#define SYSTEM_NET_WEBREADSTREAM_FINISHREADING_OFFSET UNITYSDK_OFFSET(0x14646A10)
#define SYSTEM_NET_WEBREADSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x146469E0)
#define SYSTEM_NET_WEBREADSTREAM_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x146462A0)
#define SYSTEM_NET_WEBREADSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x146467D0)
#define SYSTEM_NET_WEBREADSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x14646DF0)
#define SYSTEM_NET_WEBREADSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x14646E60)
#define SYSTEM_NET_WEBREADSTREAM_GET_INNERSTREAM_OFFSET UNITYSDK_OFFSET(0x146470F0)
#define SYSTEM_NET_WEBREADSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14646E00)
#define SYSTEM_NET_WEBREADSTREAM_GET_OPERATION_OFFSET UNITYSDK_OFFSET(0x14646B00)
#define SYSTEM_NET_WEBREADSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x14646F70)
#define SYSTEM_NET_WEBREADSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x14646FA0)
#define SYSTEM_NET_WEBREADSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x14646B40)
#define SYSTEM_NET_WEBREADSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x14646B10)
#define SYSTEM_NET_WEBREADSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x146467A0)
#define SYSTEM_NET_WEBREADSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x14646E30)
#define SYSTEM_NET_WEBREADSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x14646AD0)
#define SYSTEM_NET_WEBREADSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1462CC30)

namespace System::Net
{
	inline static constexpr unsigned int WebReadStream_TypeDefinitionIndex = 49713;

	class WebReadStream : public ::System::IO::Stream
	{
	public:
		::System::IO::Stream* _InnerStream_k__BackingField; // 0x28
		::System::Net::WebOperation* _Operation_k__BackingField; // 0x30
		::System::Boolean disposed; // 0x38

		::System::Void _ctor(::System::Net::WebOperation* AB15D141AA907F63, ::System::IO::Stream* A3E079D65E44F451)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM__CTOR_OFFSET))(this, AB15D141AA907F63, A3E079D65E44F451);
		}

		::System::Exception* GetException(::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GETEXCEPTION_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void SetLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_SETLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GET_CANREAD_OFFSET))(this);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::AsyncCallback* BF13A1A710717AD3, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_BEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, BF13A1A710717AD3, E4A1E691C4AF0F81);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_FLUSH_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* FinishReading(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_FINISHREADING_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Net::WebOperation* get_Operation()
		{
			return ((::System::Net::WebOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GET_OPERATION_OFFSET))(this);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GET_CANWRITE_OFFSET))(this);
		}

		::System::Int32 EndRead(::System::IAsyncResult* AE218F7B6DB3A24C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_ENDREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::IO::Stream* get_InnerStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREADSTREAM_GET_INNERSTREAM_OFFSET))(this);
		}
	};
}
