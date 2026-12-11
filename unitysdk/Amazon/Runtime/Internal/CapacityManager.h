#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/CapacityManager_CapacityType.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class RetryCapacity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_ADDNEWRETRYCAPACITY_OFFSET UNITYSDK_OFFSET(0xD596DD0)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD597450)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD597420)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_GETRETRYCAPACITY_OFFSET UNITYSDK_OFFSET(0xD596BC0)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_RELEASECAPACITY_1_OFFSET UNITYSDK_OFFSET(0xD597250)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_RELEASECAPACITY_OFFSET UNITYSDK_OFFSET(0xD597170)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYACQUIRECAPACITY_1_OFFSET UNITYSDK_OFFSET(0xD596AC0)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYACQUIRECAPACITY_OFFSET UNITYSDK_OFFSET(0xD596AB0)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYGETRETRYCAPACITY_OFFSET UNITYSDK_OFFSET(0xD596C30)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYRELEASECAPACITY_OFFSET UNITYSDK_OFFSET(0xD597400)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD597330)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD597460)
#define AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5973E0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CapacityManager_TypeDefinitionIndex = 41036;

	class CapacityManager : public ::System::Object
	{
	public:
		static ::System::Threading::ReaderWriterLockSlim** StaticGet__rwlock()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(CapacityManager_TypeDefinitionIndex)->GetStaticField(0x1238, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::RetryCapacity*>** StaticGet__serviceUrlToCapacityMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::RetryCapacity*>**)Il2CppClass::FromTypeDefinitionIndex(CapacityManager_TypeDefinitionIndex)->GetStaticField(0x1240, 2);
		}
		::System::Boolean _disposed; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 noRetryIncrement; // 0x14
		::System::Int32 initialRetryTokens; // 0x18
		::System::Int32 retryCost; // 0x1C
		::System::Int32 timeoutRetryCost; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 E78786DA55814E17, ::System::Int32 A4FA509474C8A373, ::System::Int32 FE96D9DA447EB4D0, ::System::Int32 E31A423FC3C0ECE1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER__CTOR_OFFSET))(this, E78786DA55814E17, A4FA509474C8A373, FE96D9DA447EB4D0, E31A423FC3C0ECE1);
		}

		::System::Void _ctor_1(::System::Int32 E78786DA55814E17, ::System::Int32 A4FA509474C8A373, ::System::Int32 FE96D9DA447EB4D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER__CTOR_1_OFFSET))(this, E78786DA55814E17, A4FA509474C8A373, FE96D9DA447EB4D0);
		}

		::System::Boolean TryAcquireCapacity(::Amazon::Runtime::Internal::RetryCapacity* A939BD804544D7C8)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::RetryCapacity*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYACQUIRECAPACITY_OFFSET))(this, A939BD804544D7C8);
		}

		::Amazon::Runtime::Internal::RetryCapacity* GetRetryCapacity(::System::String* E95FE729221C9096)
		{
			return ((::Amazon::Runtime::Internal::RetryCapacity*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_GETRETRYCAPACITY_OFFSET))(this, E95FE729221C9096);
		}

		static ::System::Void ReleaseCapacity(::System::Int32 FA172B34FBD2D791, ::Amazon::Runtime::Internal::RetryCapacity* A939BD804544D7C8)
		{
			return ((::System::Void(*)(::System::Int32, ::Amazon::Runtime::Internal::RetryCapacity*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_RELEASECAPACITY_OFFSET))(FA172B34FBD2D791, A939BD804544D7C8);
		}

		::System::Void ReleaseCapacity_1(::Amazon::Runtime::Internal::CapacityManager_CapacityType A526D1F42D667530, ::Amazon::Runtime::Internal::RetryCapacity* A939BD804544D7C8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CapacityManager_CapacityType, ::Amazon::Runtime::Internal::RetryCapacity*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_RELEASECAPACITY_1_OFFSET))(this, A526D1F42D667530, A939BD804544D7C8);
		}

		::System::Void TryReleaseCapacity(::System::Boolean E6A7CFD515E1D10C, ::Amazon::Runtime::Internal::RetryCapacity* A939BD804544D7C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Amazon::Runtime::Internal::RetryCapacity*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYRELEASECAPACITY_OFFSET))(this, E6A7CFD515E1D10C, A939BD804544D7C8);
		}

		static ::System::Boolean TryGetRetryCapacity(::System::String* A4976DFCF4542F84, ::Amazon::Runtime::Internal::RetryCapacity*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Runtime::Internal::RetryCapacity*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYGETRETRYCAPACITY_OFFSET))(A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Boolean TryAcquireCapacity_1(::Amazon::Runtime::Internal::RetryCapacity* A939BD804544D7C8, ::Amazon::Runtime::Internal::CapacityManager_CapacityType A526D1F42D667530)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::RetryCapacity*, ::Amazon::Runtime::Internal::CapacityManager_CapacityType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_TRYACQUIRECAPACITY_1_OFFSET))(this, A939BD804544D7C8, A526D1F42D667530);
		}

		::Amazon::Runtime::Internal::RetryCapacity* AddNewRetryCapacity(::System::String* E95FE729221C9096)
		{
			return ((::Amazon::Runtime::Internal::RetryCapacity*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_ADDNEWRETRYCAPACITY_OFFSET))(this, E95FE729221C9096);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CAPACITYMANAGER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
