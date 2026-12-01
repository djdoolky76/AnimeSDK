#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ACCESSFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0x20D5C260)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessObserver_AccessFrame_TypeDefinitionIndex = 8553;

	class ConfigModuleAccessObserver_AccessFrame : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* Stack; // 0x10
		::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_AccessFrame* Root; // 0x18
		::System::Collections::Generic::HashSet_1<::ConfigModuleLib::Runtime::LoadOp*>* StartedInside; // 0x20
		::System::Int32 FrameCount; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 TimestampUs; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULEACCESSOBSERVER_ACCESSFRAME__CTOR_OFFSET))(this);
		}
	};
}
