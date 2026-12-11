#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Condition; }

#define F6EE1071EFE12E9C_B8F7EA5E55AE64D5_A57CE0EED5A2E0C6_OFFSET UNITYSDK_OFFSET(0xD2EA140)
#define F6EE1071EFE12E9C_B8F7EA5E55AE64D5__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E7C70)

inline static constexpr unsigned int F6EE1071EFE12E9C_B8F7EA5E55AE64D5_TypeDefinitionIndex = 17985;

class F6EE1071EFE12E9C_B8F7EA5E55AE64D5 : public ::System::Object
{
public:
	::System::Boolean A578AA9C3C16B253; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B8F7EA5E55AE64D5__CTOR_OFFSET))(this);
	}

	::System::Void A57CE0EED5A2E0C6(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B8F7EA5E55AE64D5_A57CE0EED5A2E0C6_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}
};
