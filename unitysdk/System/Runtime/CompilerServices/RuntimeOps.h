#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Dynamic { class ExpandoObject; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOCHECKVERSION_OFFSET UNITYSDK_OFFSET(0x1455B470)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOPROMOTECLASS_OFFSET UNITYSDK_OFFSET(0x1455B2F0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYDELETEVALUE_OFFSET UNITYSDK_OFFSET(0x1455BF70)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x1455BDD0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYSETVALUE_OFFSET UNITYSDK_OFFSET(0x1455B4C0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int RuntimeOps_TypeDefinitionIndex = 54686;

	class RuntimeOps : public ::System::Object
	{
	public:
		static ::System::Void ExpandoPromoteClass(::System::Dynamic::ExpandoObject* E1D180E0B6E5F459, ::System::Object* B801B180F2BE29D1, ::System::Object* BF07F3AADE0DC632)
		{
			return ((::System::Void(*)(::System::Dynamic::ExpandoObject*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOPROMOTECLASS_OFFSET))(E1D180E0B6E5F459, B801B180F2BE29D1, BF07F3AADE0DC632);
		}

		static ::System::Boolean ExpandoCheckVersion(::System::Dynamic::ExpandoObject* E1D180E0B6E5F459, ::System::Object* BA5D5CDA73A672EC)
		{
			return ((::System::Boolean(*)(::System::Dynamic::ExpandoObject*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOCHECKVERSION_OFFSET))(E1D180E0B6E5F459, BA5D5CDA73A672EC);
		}

		static ::System::Object* ExpandoTrySetValue(::System::Dynamic::ExpandoObject* E1D180E0B6E5F459, ::System::Object* BEFFD5B59FA25EF0, ::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Object*(*)(::System::Dynamic::ExpandoObject*, ::System::Object*, ::System::Int32, ::System::Object*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYSETVALUE_OFFSET))(E1D180E0B6E5F459, BEFFD5B59FA25EF0, A49D34EC4D431153, E195662459BB85EA, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}

		static ::System::Boolean ExpandoTryGetValue(::System::Dynamic::ExpandoObject* E1D180E0B6E5F459, ::System::Object* BEFFD5B59FA25EF0, ::System::Int32 A49D34EC4D431153, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Dynamic::ExpandoObject*, ::System::Object*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Object*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYGETVALUE_OFFSET))(E1D180E0B6E5F459, BEFFD5B59FA25EF0, A49D34EC4D431153, E72BDBB74FF9E4A2, AB4F8487C7E67063, E195662459BB85EA);
		}

		static ::System::Boolean ExpandoTryDeleteValue(::System::Dynamic::ExpandoObject* E1D180E0B6E5F459, ::System::Object* BEFFD5B59FA25EF0, ::System::Int32 A49D34EC4D431153, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Boolean(*)(::System::Dynamic::ExpandoObject*, ::System::Object*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEOPS_EXPANDOTRYDELETEVALUE_OFFSET))(E1D180E0B6E5F459, BEFFD5B59FA25EF0, A49D34EC4D431153, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}
	};
}
