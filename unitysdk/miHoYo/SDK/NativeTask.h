#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_NATIVETASK_DOLOGGER_OFFSET UNITYSDK_OFFSET(0x13F56430)
#define MIHOYO_SDK_NATIVETASK_ISNATIVETASKSWITCHENABLE_OFFSET UNITYSDK_OFFSET(0x13F56490)
#define MIHOYO_SDK_NATIVETASK_KIBANAREPORTEASY_OFFSET UNITYSDK_OFFSET(0x13F563B0)
#define MIHOYO_SDK_NATIVETASK_NATIVEINVOKERETURN_OFFSET UNITYSDK_OFFSET(0x13F564A0)
#define MIHOYO_SDK_NATIVETASK_NATIVEINVOKE_OFFSET UNITYSDK_OFFSET(0x13F560F0)
#define MIHOYO_SDK_NATIVETASK_ONSYNCDATATONATIVE_OFFSET UNITYSDK_OFFSET(0x13F560B0)
#define MIHOYO_SDK_NATIVETASK_SYNCDATATONATIVE_OFFSET UNITYSDK_OFFSET(0x13F560D0)
#define MIHOYO_SDK_NATIVETASK_USINGNATIVETASK_OFFSET UNITYSDK_OFFSET(0x13F566B0)
#define MIHOYO_SDK_NATIVETASK__CTOR_OFFSET UNITYSDK_OFFSET(0x13F560C0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int NativeTask_TypeDefinitionIndex = 44502;

	class NativeTask : public ::System::Object
	{
	public:
		// static const ::System::String* TASK_STARTED_EVENT; // 0x0
		// static const ::System::String* TASK_COMPLETED_EVENT; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* m_dicTaskNames; // 0x10
		::System::Boolean m_bIsCheckedAllTaskRegistered; // 0x18
		::System::Boolean m_bIsAllTaskRegistered; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK__CTOR_OFFSET))(this);
		}

		::System::Void OnSyncDataToNative()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_ONSYNCDATATONATIVE_OFFSET))(this);
		}

		::System::Void SyncDataToNative()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_SYNCDATATONATIVE_OFFSET))(this);
		}

		::System::Void NativeInvoke(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_NATIVEINVOKE_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		::System::Void KibanaReportEasy(::System::String* B18D0FEF17CECB0C, ::System::String* F66E69DD8E9B5902)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_KIBANAREPORTEASY_OFFSET))(this, B18D0FEF17CECB0C, F66E69DD8E9B5902);
		}

		::System::Boolean IsNativeTaskSwitchEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_ISNATIVETASKSWITCHENABLE_OFFSET))(this);
		}

		::System::Void DoLogger(::System::String* F597871927985824)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_DOLOGGER_OFFSET))(this, F597871927985824);
		}

		::System::String* NativeInvokeReturn(::System::String* FCCD0475E1FAC0D5, ::System::String* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_NATIVEINVOKERETURN_OFFSET))(this, FCCD0475E1FAC0D5, B16B01AD73B7A9C7);
		}

		::System::Boolean UsingNativeTask(::System::String* BA37A598DC61F954)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NATIVETASK_USINGNATIVETASK_OFFSET))(this, BA37A598DC61F954);
		}
	};
}
