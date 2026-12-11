#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/ConstrainedExecution/CriticalFinalizerObject.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define SYSTEM_GEN2GCCALLBACK_FINALIZE_OFFSET UNITYSDK_OFFSET(0x14254910)
#define SYSTEM_GEN2GCCALLBACK_REGISTER_OFFSET UNITYSDK_OFFSET(0x14254B50)
#define SYSTEM_GEN2GCCALLBACK_SETUP_OFFSET UNITYSDK_OFFSET(0x14254BB0)
#define SYSTEM_GEN2GCCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14254BA0)

namespace System
{
	inline static constexpr unsigned int Gen2GcCallback_TypeDefinitionIndex = 42480;

	class Gen2GcCallback : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject
	{
	public:
		::System::Func_2<::System::Object*, ::System::Boolean>* _callback; // 0x10
		::System::Runtime::InteropServices::GCHandle _weakTargetObj; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GEN2GCCALLBACK__CTOR_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GEN2GCCALLBACK_FINALIZE_OFFSET))(this);
		}

		static ::System::Void Register(::System::Func_2<::System::Object*, ::System::Boolean>* B3D271288425E9AB, ::System::Object* B4D985339A7E1BFF)
		{
			return ((::System::Void(*)(::System::Func_2<::System::Object*, ::System::Boolean>*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GEN2GCCALLBACK_REGISTER_OFFSET))(B3D271288425E9AB, B4D985339A7E1BFF);
		}

		::System::Void Setup(::System::Func_2<::System::Object*, ::System::Boolean>* B3D271288425E9AB, ::System::Object* B4D985339A7E1BFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::Boolean>*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GEN2GCCALLBACK_SETUP_OFFSET))(this, B3D271288425E9AB, B4D985339A7E1BFF);
		}
	};
}
