#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define PAEGMCJJLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A702E0)

inline static constexpr unsigned int PAEGMCJJLKP_TypeDefinitionIndex = 43419;

class PAEGMCJJLKP : public ::System::Object
{
public:
	::System::Action* HGIDEMOMDCM; // 0x10
	::System::String* JDPNGLIJEOG; // 0x18
	::System::Nullable_1<::System::Boolean> LLHKEONALPA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEGMCJJLKP__CTOR_OFFSET))(this);
	}
};
