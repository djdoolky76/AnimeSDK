#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class ExceptionInfo; }
namespace System { class String; }

#define FOUNDATION_DOWNLOADDIFFPATCHER_DIFFFILECOLLECTRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x17EFD880)

namespace Foundation
{
	inline static constexpr unsigned int DownloadDiffPatcher_DiffFileCollectResult_TypeDefinitionIndex = 90955;

	class DownloadDiffPatcher_DiffFileCollectResult : public ::System::Object
	{
	public:
		::System::String* outFilePath; // 0x10
		::Foundation::ExceptionInfo* exception; // 0x18
		::System::String* oldFilePath; // 0x20
		::System::String* diffFilePath; // 0x28
		::NELPCEJDKHK verifyFilePickInfo; // 0x30
		::System::Boolean isInPersist; // 0x78

		::System::Void _ctor(::NELPCEJDKHK filePickInfo)
		{
			return ((::System::Void(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + FOUNDATION_DOWNLOADDIFFPATCHER_DIFFFILECOLLECTRESULT__CTOR_OFFSET))(this, filePickInfo);
		}
	};
}
