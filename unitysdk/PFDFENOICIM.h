#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PFDFENOICIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A828E0)

inline static constexpr unsigned int PFDFENOICIM_TypeDefinitionIndex = 92020;

class PFDFENOICIM : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* DNOHMBPMGJI; // 0x10
	::System::String* HBECBIHICJP; // 0x18
	::System::Int32 FJAJDDEOEKB; // 0x20
	::System::UInt32 HAPKFAJLOMC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDFENOICIM__CTOR_OFFSET))(this);
	}
};
