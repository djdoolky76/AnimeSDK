#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_UTIL_INTERNAL_FILERETRIEVER_DELETE_OFFSET UNITYSDK_OFFSET(0xD64FCF0)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER_EXISTS_OFFSET UNITYSDK_OFFSET(0xD64FC00)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER_READALLTEXTASYNC_OFFSET UNITYSDK_OFFSET(0xD64FD60)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER_READALLTEXT_OFFSET UNITYSDK_OFFSET(0xD64FBF0)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER_WRITEALLTEXTASYNC_OFFSET UNITYSDK_OFFSET(0xD64FC10)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER_WRITEALLTEXT_OFFSET UNITYSDK_OFFSET(0xD64FD50)
#define AMAZON_UTIL_INTERNAL_FILERETRIEVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FBE00)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int FileRetriever_TypeDefinitionIndex = 41553;

	class FileRetriever : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER__CTOR_OFFSET))(this);
		}

		::System::String* ReadAllText(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER_READALLTEXT_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Boolean Exists(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER_EXISTS_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Threading::Tasks::Task* WriteAllTextAsync(::System::String* F3750C4E81B54C2E, ::System::String* ED79198FD2CF3F94, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER_WRITEALLTEXTASYNC_OFFSET))(this, F3750C4E81B54C2E, ED79198FD2CF3F94, A4C19CAA06F8B520);
		}

		::System::Void Delete(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER_DELETE_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void WriteAllText(::System::String* F3750C4E81B54C2E, ::System::String* ED79198FD2CF3F94)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER_WRITEALLTEXT_OFFSET))(this, F3750C4E81B54C2E, ED79198FD2CF3F94);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* ReadAllTextAsync(::System::String* F3750C4E81B54C2E, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_FILERETRIEVER_READALLTEXTASYNC_OFFSET))(this, F3750C4E81B54C2E, A4C19CAA06F8B520);
		}
	};
}
