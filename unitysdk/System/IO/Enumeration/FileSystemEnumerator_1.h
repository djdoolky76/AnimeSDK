#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/ConstrainedExecution/CriticalFinalizerObject.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::IO { class EnumerationOptions; }

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemEnumerator_1_TypeDefinitionIndex = 41854;

	template <typename T>
	class FileSystemEnumerator_1 : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject
	{
	public:
		::System::String* _originalRootDirectory; // 0x0
		::System::String* _rootDirectory; // 0x0
		::System::IO::EnumerationOptions* _options; // 0x0
		::System::Object* _lock; // 0x0
		::PVOID _entry; // 0x0
		T _current; // 0x0
		::System::IntPtr _buffer; // 0x0
		::System::Int32 _bufferLength; // 0x0
		::System::IntPtr _directoryHandle; // 0x0
		::System::String* _currentPath; // 0x0
		::System::Boolean _lastEntryFound; // 0x0
		::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::System::IntPtr, ::System::String*>>* _pending; // 0x0
	};
}
