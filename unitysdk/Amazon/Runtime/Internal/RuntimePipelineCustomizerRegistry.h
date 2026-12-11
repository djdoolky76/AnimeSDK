#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class IRuntimePipelineCustomizer; }
namespace Amazon::Runtime::Internal { class RuntimePipeline; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_APPLYCUSTOMIZATIONS_OFFSET UNITYSDK_OFFSET(0xD65A7C0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DEREGISTER_1_OFFSET UNITYSDK_OFFSET(0xD65A570)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DEREGISTER_OFFSET UNITYSDK_OFFSET(0xD65A0D0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD65AD30)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD65AD00)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD65A780)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0xD65AD60)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD65A610)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD65A660)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RuntimePipelineCustomizerRegistry_TypeDefinitionIndex = 41584;

	class RuntimePipelineCustomizerRegistry : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::RuntimePipelineCustomizerRegistry** StaticGet__Instance_k__BackingField()
		{
			return (::Amazon::Runtime::Internal::RuntimePipelineCustomizerRegistry**)Il2CppClass::FromTypeDefinitionIndex(RuntimePipelineCustomizerRegistry_TypeDefinitionIndex)->GetStaticField(0x12A0, 2);
		}
		::System::Threading::ReaderWriterLockSlim* _rwlock; // 0x10
		::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::IRuntimePipelineCustomizer*>* _customizers; // 0x18
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Void Deregister(::System::String* A0C8AAE0CD736209)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DEREGISTER_OFFSET))(this, A0C8AAE0CD736209);
		}

		::System::Void Deregister_1(::Amazon::Runtime::Internal::IRuntimePipelineCustomizer* B21776057F6B887F)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRuntimePipelineCustomizer*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DEREGISTER_1_OFFSET))(this, B21776057F6B887F);
		}

		static ::Amazon::Runtime::Internal::RuntimePipelineCustomizerRegistry* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::RuntimePipelineCustomizerRegistry*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_GET_INSTANCE_OFFSET))();
		}

		::System::Void ApplyCustomizations(::System::Type* F001312809ED3B48, ::Amazon::Runtime::Internal::RuntimePipeline* B5BAC32DB0D5A83E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::Amazon::Runtime::Internal::RuntimePipeline*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_APPLYCUSTOMIZATIONS_OFFSET))(this, F001312809ED3B48, B5BAC32DB0D5A83E);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Register(::Amazon::Runtime::Internal::IRuntimePipelineCustomizer* B21776057F6B887F)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRuntimePipelineCustomizer*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINECUSTOMIZERREGISTRY_REGISTER_OFFSET))(this, B21776057F6B887F);
		}
	};
}
