#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/VoidTaskResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/IO/Stream_ReadWriteParameters.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::IO { class Stream; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_IO_STREAM___C__BEGINENDREADASYNC_B__45_0_OFFSET UNITYSDK_OFFSET(0x142A14D0)
#define SYSTEM_IO_STREAM___C__BEGINENDREADASYNC_B__45_1_OFFSET UNITYSDK_OFFSET(0x142A1530)
#define SYSTEM_IO_STREAM___C__BEGINENDWRITEASYNC_B__58_0_OFFSET UNITYSDK_OFFSET(0x142A1830)
#define SYSTEM_IO_STREAM___C__BEGINENDWRITEASYNC_B__58_1_OFFSET UNITYSDK_OFFSET(0x142A1890)
#define SYSTEM_IO_STREAM___C__BEGINREADINTERNAL_B__40_0_OFFSET UNITYSDK_OFFSET(0x142A1290)
#define SYSTEM_IO_STREAM___C__BEGINWRITEINTERNAL_B__48_0_OFFSET UNITYSDK_OFFSET(0x142A1560)
#define SYSTEM_IO_STREAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142A11A0)
#define SYSTEM_IO_STREAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x142A11E0)
#define SYSTEM_IO_STREAM___C__ENSUREASYNCACTIVESEMAPHOREINITIALIZED_B__4_0_OFFSET UNITYSDK_OFFSET(0x142A11F0)
#define SYSTEM_IO_STREAM___C__FLUSHASYNC_B__37_0_OFFSET UNITYSDK_OFFSET(0x142A1230)
#define SYSTEM_IO_STREAM___C__RUNREADWRITETASKWHENREADY_B__49_0_OFFSET UNITYSDK_OFFSET(0x142A1790)

namespace System::IO
{
	inline static constexpr unsigned int Stream___c_TypeDefinitionIndex = 42650;

	class Stream___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__40_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C8C8, 2);
		}
		static ::System::Func_5<::System::IO::Stream*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*, ::System::IAsyncResult*>** StaticGet___9__58_0()
		{
			return (::System::Func_5<::System::IO::Stream*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*, ::System::IAsyncResult*>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C8D0, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__48_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C8D8, 2);
		}
		static ::System::Func_5<::System::IO::Stream*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*, ::System::IAsyncResult*>** StaticGet___9__45_0()
		{
			return (::System::Func_5<::System::IO::Stream*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*, ::System::IAsyncResult*>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C8E0, 2);
		}
		static ::System::Action_2<::System::Threading::Tasks::Task*, ::System::Object*>** StaticGet___9__49_0()
		{
			return (::System::Action_2<::System::Threading::Tasks::Task*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C8E8, 2);
		}
		static ::System::Func_3<::System::IO::Stream*, ::System::IAsyncResult*, ::System::Threading::Tasks::VoidTaskResult>** StaticGet___9__58_1()
		{
			return (::System::Func_3<::System::IO::Stream*, ::System::IAsyncResult*, ::System::Threading::Tasks::VoidTaskResult>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C8F0, 2);
		}
		static ::System::Func_1<::System::Threading::SemaphoreSlim*>** StaticGet___9__4_0()
		{
			return (::System::Func_1<::System::Threading::SemaphoreSlim*>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C8F8, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__37_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C900, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C908, 2);
		}
		static ::System::Func_3<::System::IO::Stream*, ::System::IAsyncResult*, ::System::Int32>** StaticGet___9__45_1()
		{
			return (::System::Func_3<::System::IO::Stream*, ::System::IAsyncResult*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Stream___c_TypeDefinitionIndex)->GetStaticField(0x2C910, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__CTOR_OFFSET))(this);
		}

		::System::Threading::SemaphoreSlim* _EnsureAsyncActiveSemaphoreInitialized_b__4_0()
		{
			return ((::System::Threading::SemaphoreSlim*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__ENSUREASYNCACTIVESEMAPHOREINITIALIZED_B__4_0_OFFSET))(this);
		}

		::System::Void _FlushAsync_b__37_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__FLUSHASYNC_B__37_0_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Int32 _BeginReadInternal_b__40_0(::System::Object* F45D1794575C9AE0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__BEGINREADINTERNAL_B__40_0_OFFSET))(this, F45D1794575C9AE0);
		}

		::System::IAsyncResult* _BeginEndReadAsync_b__45_0(::System::IO::Stream* EB30153A0677D6FC, ::System::IO::Stream_ReadWriteParameters B16B01AD73B7A9C7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IO::Stream*, ::System::IO::Stream_ReadWriteParameters, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__BEGINENDREADASYNC_B__45_0_OFFSET))(this, EB30153A0677D6FC, B16B01AD73B7A9C7, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Int32 _BeginEndReadAsync_b__45_1(::System::IO::Stream* EB30153A0677D6FC, ::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IO::Stream*, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__BEGINENDREADASYNC_B__45_1_OFFSET))(this, EB30153A0677D6FC, FE405347B1F44810);
		}

		::System::Int32 _BeginWriteInternal_b__48_0(::System::Object* F45D1794575C9AE0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__BEGINWRITEINTERNAL_B__48_0_OFFSET))(this, F45D1794575C9AE0);
		}

		::System::Void _RunReadWriteTaskWhenReady_b__49_0(::System::Threading::Tasks::Task* E3528DD04464D710, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__RUNREADWRITETASKWHENREADY_B__49_0_OFFSET))(this, E3528DD04464D710, E4A1E691C4AF0F81);
		}

		::System::IAsyncResult* _BeginEndWriteAsync_b__58_0(::System::IO::Stream* EB30153A0677D6FC, ::System::IO::Stream_ReadWriteParameters B16B01AD73B7A9C7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IO::Stream*, ::System::IO::Stream_ReadWriteParameters, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__BEGINENDWRITEASYNC_B__58_0_OFFSET))(this, EB30153A0677D6FC, B16B01AD73B7A9C7, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Threading::Tasks::VoidTaskResult _BeginEndWriteAsync_b__58_1(::System::IO::Stream* EB30153A0677D6FC, ::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Threading::Tasks::VoidTaskResult(*)(::PVOID, ::System::IO::Stream*, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___C__BEGINENDWRITEASYNC_B__58_1_OFFSET))(this, EB30153A0677D6FC, FE405347B1F44810);
		}
	};
}
