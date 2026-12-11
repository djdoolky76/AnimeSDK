#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MarshalByRefObject.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::IO { class Stream_ReadWriteTask; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_IO_STREAM_BEGINENDREADASYNC_OFFSET UNITYSDK_OFFSET(0x1429EE00)
#define SYSTEM_IO_STREAM_BEGINENDWRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1429F540)
#define SYSTEM_IO_STREAM_BEGINREADINTERNAL_OFFSET UNITYSDK_OFFSET(0x1429EFB0)
#define SYSTEM_IO_STREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x1429F510)
#define SYSTEM_IO_STREAM_BEGINWRITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1429E750)
#define SYSTEM_IO_STREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x1429FE50)
#define SYSTEM_IO_STREAM_BLOCKINGBEGINREAD_OFFSET UNITYSDK_OFFSET(0x142A0140)
#define SYSTEM_IO_STREAM_BLOCKINGBEGINWRITE_OFFSET UNITYSDK_OFFSET(0x1429F300)
#define SYSTEM_IO_STREAM_BLOCKINGENDREAD_OFFSET UNITYSDK_OFFSET(0x1429DD20)
#define SYSTEM_IO_STREAM_BLOCKINGENDWRITE_OFFSET UNITYSDK_OFFSET(0x142A0730)
#define SYSTEM_IO_STREAM_CLOSE_OFFSET UNITYSDK_OFFSET(0x142A02E0)
#define SYSTEM_IO_STREAM_COPYTOASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x1429FAF0)
#define SYSTEM_IO_STREAM_COPYTOASYNC_1_OFFSET UNITYSDK_OFFSET(0x1429DF50)
#define SYSTEM_IO_STREAM_COPYTOASYNC_2_OFFSET UNITYSDK_OFFSET(0x142A0590)
#define SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET UNITYSDK_OFFSET(0x1429DE10)
#define SYSTEM_IO_STREAM_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x142A0310)
#define SYSTEM_IO_STREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x142A02D0)
#define SYSTEM_IO_STREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x142A0370)
#define SYSTEM_IO_STREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x1429FE80)
#define SYSTEM_IO_STREAM_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1429E9E0)
#define SYSTEM_IO_STREAM_FINISHTRACKINGASYNCOPERATION_OFFSET UNITYSDK_OFFSET(0x142A0340)
#define SYSTEM_IO_STREAM_FINISHWRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1429F9D0)
#define SYSTEM_IO_STREAM_FLUSHASYNC_OFFSET UNITYSDK_OFFSET(0x1429DB00)
#define SYSTEM_IO_STREAM_GETCOPYBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1429DED0)
#define SYSTEM_IO_STREAM_GET_CANTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1429F240)
#define SYSTEM_IO_STREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1429FA90)
#define SYSTEM_IO_STREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x1429E440)
#define SYSTEM_IO_STREAM_HASOVERRIDDENBEGINENDREAD_OFFSET UNITYSDK_OFFSET(0x1429E430)
#define SYSTEM_IO_STREAM_HASOVERRIDDENBEGINENDWRITE_OFFSET UNITYSDK_OFFSET(0x1429DFB0)
#define SYSTEM_IO_STREAM_READASYNC_1_OFFSET UNITYSDK_OFFSET(0x1429F250)
#define SYSTEM_IO_STREAM_READASYNC_2_OFFSET UNITYSDK_OFFSET(0x142A0080)
#define SYSTEM_IO_STREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x1429E020)
#define SYSTEM_IO_STREAM_READBYTE_OFFSET UNITYSDK_OFFSET(0x1429F6F0)
#define SYSTEM_IO_STREAM_READ_1_OFFSET UNITYSDK_OFFSET(0x1429FBC0)
#define SYSTEM_IO_STREAM_RUNREADWRITETASKWHENREADY_OFFSET UNITYSDK_OFFSET(0x1429EBE0)
#define SYSTEM_IO_STREAM_RUNREADWRITETASK_OFFSET UNITYSDK_OFFSET(0x1429DFC0)
#define SYSTEM_IO_STREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x142A00E0)
#define SYSTEM_IO_STREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x1429F4B0)
#define SYSTEM_IO_STREAM_WRITEASYNC_1_OFFSET UNITYSDK_OFFSET(0x1429F770)
#define SYSTEM_IO_STREAM_WRITEASYNC_2_OFFSET UNITYSDK_OFFSET(0x142A0680)
#define SYSTEM_IO_STREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1429E690)
#define SYSTEM_IO_STREAM_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0x1429DCB0)
#define SYSTEM_IO_STREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x1429E4A0)
#define SYSTEM_IO_STREAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1429E6F0)
#define SYSTEM_IO_STREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x142A0330)
#define SYSTEM_IO_STREAM__READASYNC_G__FINISHREADASYNC_44_0_OFFSET UNITYSDK_OFFSET(0x1429E2E0)

namespace System::IO
{
	inline static constexpr unsigned int Stream_TypeDefinitionIndex = 42654;

	class Stream : public ::System::MarshalByRefObject
	{
	public:
		static ::System::IO::Stream** StaticGet_Null()
		{
			return (::System::IO::Stream**)Il2CppClass::FromTypeDefinitionIndex(Stream_TypeDefinitionIndex)->GetStaticField(0x18558, 2);
		}
		::System::Threading::SemaphoreSlim* _asyncActiveSemaphore; // 0x18
		::System::IO::Stream_ReadWriteTask* _activeReadWriteTask; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* FlushAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_FLUSHASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void WriteByte(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_WRITEBYTE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 BlockingEndRead(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BLOCKINGENDREAD_OFFSET))(FE405347B1F44810);
		}

		::System::Threading::Tasks::Task* CopyToAsync(::System::IO::Stream* A5EC181AC2EC5E6E)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		::System::Boolean HasOverriddenBeginEndWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_HASOVERRIDDENBEGINENDWRITE_OFFSET))(this);
		}

		::System::Int32 GetCopyBufferSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_GETCOPYBUFFERSIZE_OFFSET))(this);
		}

		::System::Void RunReadWriteTask(::System::IO::Stream_ReadWriteTask* E304ACE373EDCCF2)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream_ReadWriteTask*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_RUNREADWRITETASK_OFFSET))(this, E304ACE373EDCCF2);
		}

		::System::Threading::Tasks::ValueTask_1<::System::Int32> ReadAsync(::System::Memory_1<::System::Byte> BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Int32>(*)(::PVOID, ::System::Memory_1<::System::Byte>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READASYNC_OFFSET))(this, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Boolean HasOverriddenBeginEndRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_HASOVERRIDDENBEGINENDREAD_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CopyToAsync_1(::System::IO::Stream* A5EC181AC2EC5E6E, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_COPYTOASYNC_1_OFFSET))(this, A5EC181AC2EC5E6E, E24CCF5EA8CFE8C7);
		}

		::System::Int32 get_WriteTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_GET_WRITETIMEOUT_OFFSET))(this);
		}

		::System::Void Write(::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_WRITE_OFFSET))(this, BB05D173188559F3);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		static ::System::Threading::Tasks::ValueTask_1<::System::Int32> _ReadAsync_g__FinishReadAsync_44_0(::System::Threading::Tasks::Task_1<::System::Int32>* A6A92FEDDB5F324C, ::Il2CppArray<::System::Byte>* B7E9232793AECADE, ::System::Memory_1<::System::Byte> B99D57036750B6AB)
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Int32>(*)(::System::Threading::Tasks::Task_1<::System::Int32>*, ::Il2CppArray<::System::Byte>*, ::System::Memory_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM__READASYNC_G__FINISHREADASYNC_44_0_OFFSET))(A6A92FEDDB5F324C, B7E9232793AECADE, B99D57036750B6AB);
		}

		::System::IAsyncResult* BeginWriteInternal(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Boolean EAEF10BC205EA477, ::System::Boolean A47DAD0076F79DA4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BEGINWRITEINTERNAL_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81, EAEF10BC205EA477, A47DAD0076F79DA4);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* BeginEndReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BEGINENDREADASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Boolean get_CanTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_GET_CANTIMEOUT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READASYNC_1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::IAsyncResult* BlockingBeginWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BLOCKINGBEGINWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Threading::SemaphoreSlim* EnsureAsyncActiveSemaphoreInitialized()
		{
			return ((::System::Threading::SemaphoreSlim*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_OFFSET))(this);
		}

		::System::Void set_WriteTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_SET_WRITETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Threading::Tasks::Task* BeginEndWriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BEGINENDWRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int32 ReadByte()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READBYTE_OFFSET))(this);
		}

		::System::Threading::Tasks::ValueTask WriteAsync_1(::System::ReadOnlyMemory_1<::System::Byte> BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::ValueTask(*)(::PVOID, ::System::ReadOnlyMemory_1<::System::Byte>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_WRITEASYNC_1_OFFSET))(this, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Int32 get_ReadTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_GET_READTIMEOUT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CopyToAsyncInternal(::System::IO::Stream* A5EC181AC2EC5E6E, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_COPYTOASYNCINTERNAL_OFFSET))(this, A5EC181AC2EC5E6E, E24CCF5EA8CFE8C7, F1DBA2B15F6F3AC5);
		}

		::System::Int32 Read_1(::System::Span_1<::System::Byte> BB05D173188559F3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READ_1_OFFSET))(this, BB05D173188559F3);
		}

		::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BEGINWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void EndWrite(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_ENDWRITE_OFFSET))(this, FE405347B1F44810);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync_2(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_READASYNC_2_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void set_ReadTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_SET_READTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BlockingBeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BLOCKINGBEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_CLOSE_OFFSET))(this);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_DISPOSE_1_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* FinishWriteAsync(::System::Threading::Tasks::Task* E9314E3A4CEA680A, ::Il2CppArray<::System::Byte>* B7E9232793AECADE)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::Tasks::Task*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_FINISHWRITEASYNC_OFFSET))(this, E9314E3A4CEA680A, B7E9232793AECADE);
		}

		::System::Void FinishTrackingAsyncOperation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_FINISHTRACKINGASYNCOPERATION_OFFSET))(this);
		}

		::System::Void RunReadWriteTaskWhenReady(::System::Threading::Tasks::Task* B1CF255AAFF67474, ::System::IO::Stream_ReadWriteTask* E304ACE373EDCCF2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::IO::Stream_ReadWriteTask*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_RUNREADWRITETASKWHENREADY_OFFSET))(this, B1CF255AAFF67474, E304ACE373EDCCF2);
		}

		::System::Int32 EndRead(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_ENDREAD_OFFSET))(this, FE405347B1F44810);
		}

		::System::Threading::Tasks::Task* CopyToAsync_2(::System::IO::Stream* A5EC181AC2EC5E6E, ::System::Int32 E24CCF5EA8CFE8C7, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_COPYTOASYNC_2_OFFSET))(this, A5EC181AC2EC5E6E, E24CCF5EA8CFE8C7, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* WriteAsync_2(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_WRITEASYNC_2_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::IAsyncResult* BeginReadInternal(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81, ::System::Boolean EAEF10BC205EA477, ::System::Boolean A47DAD0076F79DA4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BEGINREADINTERNAL_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81, EAEF10BC205EA477, A47DAD0076F79DA4);
		}

		static ::System::Void BlockingEndWrite(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM_BLOCKINGENDWRITE_OFFSET))(FE405347B1F44810);
		}
	};
}
