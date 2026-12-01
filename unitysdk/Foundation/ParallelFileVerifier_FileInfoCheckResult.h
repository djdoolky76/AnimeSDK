#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class ExceptionInfo; }
namespace Foundation { class ParallelFileVerifier_FileResult; }
namespace System { class String; }

#define FOUNDATION_PARALLELFILEVERIFIER_FILEINFOCHECKRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x16058F00)

namespace Foundation
{
	inline static constexpr unsigned int ParallelFileVerifier_FileInfoCheckResult_TypeDefinitionIndex = 87959;

	class ParallelFileVerifier_FileInfoCheckResult : public ::System::Object
	{
	public:
		::Foundation::ExceptionInfo* errorInfo; // 0x10
		::System::String* errMsg; // 0x18
		::NELPCEJDKHK filePickInfo; // 0x20
		::Foundation::ParallelFileVerifier_FileResult* Persist; // 0x68
		::Foundation::ParallelFileVerifier_FileResult* Streaming; // 0x70
		::System::String* displayMsg; // 0x78
		::Foundation::ParallelFileVerifier_FileResult* PersistNew; // 0x80
		::System::Boolean fileExistInBuildIn; // 0x88
		::System::Boolean verifyPass; // 0x89

		::System::Void _ctor(::NELPCEJDKHK filePickInfo)
		{
			return ((::System::Void(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_FILEINFOCHECKRESULT__CTOR_OFFSET))(this, filePickInfo);
		}
	};
}
