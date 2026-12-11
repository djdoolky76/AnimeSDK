#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class PerformHoldableConfig; }

#define E3DE25C0035AA2E4__CTOR_OFFSET UNITYSDK_OFFSET(0xCF86700)

inline static constexpr unsigned int E3DE25C0035AA2E4_TypeDefinitionIndex = 16990;

class E3DE25C0035AA2E4 : public ::System::Object
{
public:
	::System::String* A647DED12DEDADCB; // 0x10
	::miHoYo::HYG::Entities::PerformHoldableConfig* configData; // 0x18
	::System::UInt32 F91819856C862CCF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3DE25C0035AA2E4__CTOR_OFFSET))(this);
	}
};
