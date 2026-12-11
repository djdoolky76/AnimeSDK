#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IPipelineHandler; }
namespace Amazon::Runtime { class IResponseContext; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_ADDHANDLER_OFFSET UNITYSDK_OFFSET(0xD610440)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD610870)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD610610)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_ENUMERATEHANDLERS_OFFSET UNITYSDK_OFFSET(0xD6103E0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_GETINNERMOSTHANDLER_OFFSET UNITYSDK_OFFSET(0xD60F9A0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_GET_HANDLERS_OFFSET UNITYSDK_OFFSET(0xD610330)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_GET_HANDLER_OFFSET UNITYSDK_OFFSET(0xD60FBD0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_INSERTHANDLER_OFFSET UNITYSDK_OFFSET(0xD60FCF0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD6108C0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_SETHANDLERPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD60FBE0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_THROWIFDISPOSED_OFFSET UNITYSDK_OFFSET(0xD60F930)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD60FF40)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD60FFB0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD610750)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_OFFSET UNITYSDK_OFFSET(0xD60FAB0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RuntimePipeline_TypeDefinitionIndex = 41370;

	class RuntimePipeline : public ::System::Object
	{
	public:
		::Amazon::Runtime::IPipelineHandler* _handler; // 0x10
		::Amazon::Runtime::Internal::Util::ILogger* _logger; // 0x18
		::System::Boolean _disposed; // 0x20

		::System::Void _ctor(::Amazon::Runtime::IPipelineHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IPipelineHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IList_1<::Amazon::Runtime::IPipelineHandler*>* B44570CF77E466FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::Runtime::IPipelineHandler*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_1_OFFSET))(this, B44570CF77E466FB);
		}

		::System::Void _ctor_2(::System::Collections::Generic::IList_1<::Amazon::Runtime::IPipelineHandler*>* B44570CF77E466FB, ::Amazon::Runtime::Internal::Util::ILogger* F3AB61EECA563961)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::Runtime::IPipelineHandler*>*, ::Amazon::Runtime::Internal::Util::ILogger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_2_OFFSET))(this, B44570CF77E466FB, F3AB61EECA563961);
		}

		::System::Void _ctor_3(::Amazon::Runtime::IPipelineHandler* FB24A3D5CE80D662, ::Amazon::Runtime::Internal::Util::ILogger* F3AB61EECA563961)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IPipelineHandler*, ::Amazon::Runtime::Internal::Util::ILogger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__CTOR_3_OFFSET))(this, FB24A3D5CE80D662, F3AB61EECA563961);
		}

		::System::Void ThrowIfDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_THROWIFDISPOSED_OFFSET))(this);
		}

		static ::Amazon::Runtime::IPipelineHandler* GetInnermostHandler(::Amazon::Runtime::IPipelineHandler* FB24A3D5CE80D662)
		{
			return ((::Amazon::Runtime::IPipelineHandler*(*)(::Amazon::Runtime::IPipelineHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_GETINNERMOSTHANDLER_OFFSET))(FB24A3D5CE80D662);
		}

		::Amazon::Runtime::IPipelineHandler* get_Handler()
		{
			return ((::Amazon::Runtime::IPipelineHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_GET_HANDLER_OFFSET))(this);
		}

		::System::Void SetHandlerProperties(::Amazon::Runtime::IPipelineHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IPipelineHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_SETHANDLERPROPERTIES_OFFSET))(this, FB24A3D5CE80D662);
		}

		static ::System::Void InsertHandler(::Amazon::Runtime::IPipelineHandler* FB24A3D5CE80D662, ::Amazon::Runtime::IPipelineHandler* E8EE855F8FC58C4C)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IPipelineHandler*, ::Amazon::Runtime::IPipelineHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_INSERTHANDLER_OFFSET))(FB24A3D5CE80D662, E8EE855F8FC58C4C);
		}

		::System::Collections::Generic::List_1<::Amazon::Runtime::IPipelineHandler*>* get_Handlers()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::IPipelineHandler*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_GET_HANDLERS_OFFSET))(this);
		}

		::System::Void AddHandler(::Amazon::Runtime::IPipelineHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IPipelineHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_ADDHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_DISPOSE_1_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::IPipelineHandler*>* EnumerateHandlers()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::IPipelineHandler*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_ENUMERATEHANDLERS_OFFSET))(this);
		}

		::Amazon::Runtime::IResponseContext* InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::Amazon::Runtime::IResponseContext*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
