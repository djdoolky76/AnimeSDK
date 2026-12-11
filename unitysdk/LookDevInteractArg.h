#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LOOKDEVINTERACTARG__CTOR_OFFSET UNITYSDK_OFFSET(0x9ABF450)

inline static constexpr unsigned int LookDevInteractArg_TypeDefinitionIndex = 2291;

class LookDevInteractArg : public ::System::Object
{
public:
	::System::String* Id; // 0x10
	::Il2CppArray<::System::Object*>* args; // 0x18

	::System::Void _ctor(::System::String* F91819856C862CCF, ::Il2CppArray<::System::Object*>* B38C3DB11A75F635)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + LOOKDEVINTERACTARG__CTOR_OFFSET))(this, F91819856C862CCF, B38C3DB11A75F635);
	}
};
