#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define FOUNDATION_READWRITELOCKSLIMX_PERFORMUSINGREADLOCK_OFFSET UNITYSDK_OFFSET(0x20AAD770)
#define FOUNDATION_READWRITELOCKSLIMX_PERFORMUSINGUPGRADEABLEREADLOCK_OFFSET UNITYSDK_OFFSET(0x20AAD990)
#define FOUNDATION_READWRITELOCKSLIMX_PERFORMUSINGWRITELOCK_OFFSET UNITYSDK_OFFSET(0x20AAD880)

namespace Foundation
{
	inline static constexpr unsigned int ReadWriteLockSlimX_TypeDefinitionIndex = 8601;

	class ReadWriteLockSlimX : public ::System::Object
	{
	public:
		static ::System::Void PerformUsingReadLock(::System::Threading::ReaderWriterLockSlim* readerWriterLockSlim, ::System::Action* action)
		{
			return ((::System::Void(*)(::System::Threading::ReaderWriterLockSlim*, ::System::Action*))((::PBYTE)hIl2Cpp + FOUNDATION_READWRITELOCKSLIMX_PERFORMUSINGREADLOCK_OFFSET))(readerWriterLockSlim, action);
		}

		static ::System::Void PerformUsingWriteLock(::System::Threading::ReaderWriterLockSlim* readerWriterLockSlim, ::System::Action* action)
		{
			return ((::System::Void(*)(::System::Threading::ReaderWriterLockSlim*, ::System::Action*))((::PBYTE)hIl2Cpp + FOUNDATION_READWRITELOCKSLIMX_PERFORMUSINGWRITELOCK_OFFSET))(readerWriterLockSlim, action);
		}

		static ::System::Void PerformUsingUpgradeableReadLock(::System::Threading::ReaderWriterLockSlim* readerWriterLockSlim, ::System::Action* action)
		{
			return ((::System::Void(*)(::System::Threading::ReaderWriterLockSlim*, ::System::Action*))((::PBYTE)hIl2Cpp + FOUNDATION_READWRITELOCKSLIMX_PERFORMUSINGUPGRADEABLEREADLOCK_OFFSET))(readerWriterLockSlim, action);
		}
	};
}
