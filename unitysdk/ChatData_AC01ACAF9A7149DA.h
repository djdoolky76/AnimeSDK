#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

class ChatRecord;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHATDATA_AC01ACAF9A7149DA__CTOR_OFFSET UNITYSDK_OFFSET(0xA182FE0)

inline static constexpr unsigned int ChatData_AC01ACAF9A7149DA_TypeDefinitionIndex = 23988;

class ChatData_AC01ACAF9A7149DA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Action_1<::System::Object*>*>* AFABE40389E962BB; // 0x10
	::ChatRecord* B8340F963E221547; // 0x18
	::System::Int32 F15010FF820E4380; // 0x20
	::System::Single ED20C8DD80D06C23; // 0x24
	::Proto::LanguageType BB3B6D8CDBFC3A7F; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_AC01ACAF9A7149DA__CTOR_OFFSET))(this);
	}
};
