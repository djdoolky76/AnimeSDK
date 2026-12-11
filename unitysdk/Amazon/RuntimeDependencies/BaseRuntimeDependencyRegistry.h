#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::RuntimeDependencies { class RuntimeDependencyFactory; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5C34D0)
#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5C3140)
#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_FORMATKEY_OFFSET UNITYSDK_OFFSET(0xD5C3180)
#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_REGISTERINSTANCE_1_OFFSET UNITYSDK_OFFSET(0xD5C3360)
#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_REGISTERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5C3190)
#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C3420)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int BaseRuntimeDependencyRegistry_TypeDefinitionIndex = 41166;

	class BaseRuntimeDependencyRegistry : public ::System::Object
	{
	public:
		::System::Threading::ReaderWriterLockSlim* _rwlock; // 0x10
		::System::Collections::Generic::IDictionary_2<::System::String*, ::Amazon::RuntimeDependencies::RuntimeDependencyFactory*>* _runtimeDependency; // 0x18
		::System::Boolean _disposedValue; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::String* FormatKey(::System::String* FD2864F224645FB8, ::System::String* B057EDD21733B712)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_FORMATKEY_OFFSET))(FD2864F224645FB8, B057EDD21733B712);
		}

		::System::Void RegisterInstance(::System::String* FD2864F224645FB8, ::System::String* B057EDD21733B712, ::Amazon::RuntimeDependencies::RuntimeDependencyFactory* B10EB17492707616)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::RuntimeDependencies::RuntimeDependencyFactory*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_REGISTERINSTANCE_OFFSET))(this, FD2864F224645FB8, B057EDD21733B712, B10EB17492707616);
		}

		::System::Void RegisterInstance_1(::System::String* FD2864F224645FB8, ::System::String* B057EDD21733B712, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_REGISTERINSTANCE_1_OFFSET))(this, FD2864F224645FB8, B057EDD21733B712, F8485DE5DDA91C0A);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY_DISPOSE_1_OFFSET))(this);
		}
	};
}
