#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ThreadPoolQueue; }
namespace System { class String; }

#define MIHOYO_SDK_THREADPOOLSERVICE_GETCONCURRENTQUEUE_OFFSET UNITYSDK_OFFSET(0x855B690)
#define MIHOYO_SDK_THREADPOOLSERVICE_GETQUEUE_OFFSET UNITYSDK_OFFSET(0x855B580)
#define MIHOYO_SDK_THREADPOOLSERVICE_GETREPORTDATAQUEUE_OFFSET UNITYSDK_OFFSET(0x855B380)
#define MIHOYO_SDK_THREADPOOLSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x855B810)
#define MIHOYO_SDK_THREADPOOLSERVICE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x855B710)
#define MIHOYO_SDK_THREADPOOLSERVICE_STOPREPORTDATAQUEUE_OFFSET UNITYSDK_OFFSET(0x855B720)
#define MIHOYO_SDK_THREADPOOLSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x855B7F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ThreadPoolService_TypeDefinitionIndex = 47155;

	class ThreadPoolService : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::ThreadPoolService** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::ThreadPoolService**)Il2CppClass::FromTypeDefinitionIndex(ThreadPoolService_TypeDefinitionIndex)->GetStaticField(0x5DE8, 2);
		}
		::System::Object* m_lock; // 0x10
		::MiHoYo::SDK::ThreadPoolQueue* m_reportDataQueue; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADPOOLSERVICE__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::ThreadPoolQueue* GetReportDataQueue()
		{
			return ((::MiHoYo::SDK::ThreadPoolQueue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADPOOLSERVICE_GETREPORTDATAQUEUE_OFFSET))(this);
		}

		::MiHoYo::SDK::ThreadPoolQueue* GetQueue(::System::Boolean A30C6CDEE7DE9687, ::System::Int32 FAFC5EF276967ED1, ::System::String* E555F652DEF3D818)
		{
			return ((::MiHoYo::SDK::ThreadPoolQueue*(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADPOOLSERVICE_GETQUEUE_OFFSET))(this, A30C6CDEE7DE9687, FAFC5EF276967ED1, E555F652DEF3D818);
		}

		::MiHoYo::SDK::ThreadPoolQueue* GetConcurrentQueue(::System::Boolean A30C6CDEE7DE9687, ::System::Int32 FAFC5EF276967ED1, ::System::Int32 FB7E54B15D510C26, ::System::String* E555F652DEF3D818, ::System::Boolean E4EE98E0DC87379C)
		{
			return ((::MiHoYo::SDK::ThreadPoolQueue*(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADPOOLSERVICE_GETCONCURRENTQUEUE_OFFSET))(this, A30C6CDEE7DE9687, FAFC5EF276967ED1, FB7E54B15D510C26, E555F652DEF3D818, E4EE98E0DC87379C);
		}

		static ::System::Void set_Instance(::MiHoYo::SDK::ThreadPoolService* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::ThreadPoolService*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADPOOLSERVICE_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::System::Void StopReportDataQueue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADPOOLSERVICE_STOPREPORTDATAQUEUE_OFFSET))(this);
		}

		static ::MiHoYo::SDK::ThreadPoolService* get_Instance()
		{
			return ((::MiHoYo::SDK::ThreadPoolService*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADPOOLSERVICE_GET_INSTANCE_OFFSET))();
		}
	};
}
