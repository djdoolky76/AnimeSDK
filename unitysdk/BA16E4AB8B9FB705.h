#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/ChoiceStyle.h"

namespace System { class Action; }
namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class ChoiceContent; }

#define BA16E4AB8B9FB705__CTOR_1_OFFSET UNITYSDK_OFFSET(0x89499B0)
#define BA16E4AB8B9FB705__CTOR_OFFSET UNITYSDK_OFFSET(0x89499A0)

inline static constexpr unsigned int BA16E4AB8B9FB705_TypeDefinitionIndex = 19837;

class BA16E4AB8B9FB705 : public ::System::Object
{
public:
	::miHoYo::HYG::Performance::CfgPerformanceNode* FB114E0661DF0A10; // 0x10
	::System::String* EE7BAD7D08F5004D; // 0x18
	::System::Action* E2116D00B0102382; // 0x20
	::System::String* F8E16EAA286DDAF6; // 0x28
	::System::String* F0ABFA72CC31B7F4; // 0x30
	::System::String* F8A75C8D78EDF933; // 0x38
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69; // 0x40
	::miHoYo::HYG::Performance::ChoiceStyle BF5A4BA0841CCB5A; // 0x48
	::System::Boolean BD29695B63075FFA; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA16E4AB8B9FB705__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69, ::miHoYo::HYG::Performance::ChoiceContent* EE7BAD7D08F5004D, ::miHoYo::HYG::Performance::CfgPerformanceNode* FB114E0661DF0A10)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*, ::miHoYo::HYG::Performance::ChoiceContent*, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + BA16E4AB8B9FB705__CTOR_1_OFFSET))(this, FB8DE5CB89BC8E69, EE7BAD7D08F5004D, FB114E0661DF0A10);
	}
};
