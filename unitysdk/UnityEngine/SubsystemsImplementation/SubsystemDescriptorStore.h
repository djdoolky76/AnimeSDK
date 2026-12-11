#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class IntegratedSubsystemDescriptor; }
namespace UnityEngine { class SubsystemDescriptor; }
namespace UnityEngine::SubsystemsImplementation { class SubsystemDescriptorWithProvider; }

#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_CLEARMANAGEDDESCRIPTORS_OFFSET UNITYSDK_OFFSET(0x150DE3D0)
#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_INITIALIZEMANAGEDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x150DE100)
#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_REGISTERDEPRECATEDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x150DD920)
#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_REPORTSINGLESUBSYSTEMANALYTICS_OFFSET UNITYSDK_OFFSET(0x150DE500)
#define UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE__CCTOR_OFFSET UNITYSDK_OFFSET(0x150DE1E0)

namespace UnityEngine::SubsystemsImplementation
{
	inline static constexpr unsigned int SubsystemDescriptorStore_TypeDefinitionIndex = 61542;

	class SubsystemDescriptorStore : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemDescriptorWithProvider*>** StaticGet_s_StandaloneDescriptors()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemDescriptorWithProvider*>**)Il2CppClass::FromTypeDefinitionIndex(SubsystemDescriptorStore_TypeDefinitionIndex)->GetStaticField(0x2A718, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::SubsystemDescriptor*>** StaticGet_s_DeprecatedDescriptors()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::SubsystemDescriptor*>**)Il2CppClass::FromTypeDefinitionIndex(SubsystemDescriptorStore_TypeDefinitionIndex)->GetStaticField(0x2A720, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystemDescriptor*>** StaticGet_s_IntegratedDescriptors()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystemDescriptor*>**)Il2CppClass::FromTypeDefinitionIndex(SubsystemDescriptorStore_TypeDefinitionIndex)->GetStaticField(0x2A728, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE__CCTOR_OFFSET))();
		}

		static ::System::Void InitializeManagedDescriptor(::System::IntPtr B1A3E144B1059284, ::UnityEngine::IntegratedSubsystemDescriptor* A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::System::IntPtr, ::UnityEngine::IntegratedSubsystemDescriptor*))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_INITIALIZEMANAGEDDESCRIPTOR_OFFSET))(B1A3E144B1059284, A647DED12DEDADCB);
		}

		static ::System::Void ClearManagedDescriptors()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_CLEARMANAGEDDESCRIPTORS_OFFSET))();
		}

		static ::System::Void ReportSingleSubsystemAnalytics(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_REPORTSINGLESUBSYSTEMANALYTICS_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void RegisterDeprecatedDescriptor(::UnityEngine::SubsystemDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::System::Void(*)(::UnityEngine::SubsystemDescriptor*))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMSIMPLEMENTATION_SUBSYSTEMDESCRIPTORSTORE_REGISTERDEPRECATEDDESCRIPTOR_OFFSET))(A92A0A9E01FA6BEC);
		}
	};
}
