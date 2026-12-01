#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BIPDFOBMMNJ_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x17470550)
#define BIPDFOBMMNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17470540)

inline static constexpr unsigned int BIPDFOBMMNJ_TypeDefinitionIndex = 52586;

class BIPDFOBMMNJ : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFOPEMINNEI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPDFOBMMNJ__CTOR_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPDFOBMMNJ_JGJAKAFHLCD_OFFSET))(this);
	}
};
