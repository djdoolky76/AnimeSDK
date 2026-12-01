#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define PACJMJLGIFE__CTOR_OFFSET UNITYSDK_OFFSET(0x165DAAA0)

inline static constexpr unsigned int PACJMJLGIFE_TypeDefinitionIndex = 61560;

class PACJMJLGIFE : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* FCBNJENHNCJ; // 0x10
	::System::Func_2<::System::Int32, ::System::Boolean>* IGAGDLJDHFD; // 0x18
	::System::Func_2<::System::Int32, ::System::Int32>* MHDEOBEPDLE; // 0x20
	::System::Action_2<::System::Int32, ::System::Boolean>* PJBOOEHPAFI; // 0x28
	::System::Boolean OHJLIEADACK; // 0x30
	::System::Boolean CBAKCIOGDAF; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJMJLGIFE__CTOR_OFFSET))(this);
	}
};
