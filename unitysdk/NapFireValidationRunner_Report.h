#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAPFIREVALIDATIONRUNNER_REPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x214ED040)

inline static constexpr unsigned int NapFireValidationRunner_Report_TypeDefinitionIndex = 100768;

class NapFireValidationRunner_Report : public ::System::Object
{
public:
	::System::String* backend; // 0x10
	::System::String* device; // 0x18
	::System::String* unity; // 0x20
	::System::Boolean passed; // 0x28
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::System::String*>* errors; // 0x30
	::System::Collections::Generic::List_1<::System::Object*>* fields; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* captures; // 0x40
	::System::Int64 estimatedBufferBytes; // 0x48
	::System::Int64 estimatedTextureBytes; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_REPORT__CTOR_OFFSET))(this);
	}
};
