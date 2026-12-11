#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Condition; }

#define BD00F64A63B7192A_BA6CEE519CA5A900_A009567C27407FE0_OFFSET UNITYSDK_OFFSET(0xBCB7C70)
#define BD00F64A63B7192A_BA6CEE519CA5A900__CTOR_OFFSET UNITYSDK_OFFSET(0xBCB73B0)

inline static constexpr unsigned int BD00F64A63B7192A_BA6CEE519CA5A900_TypeDefinitionIndex = 10435;

class BD00F64A63B7192A_BA6CEE519CA5A900 : public ::System::Object
{
public:
	::System::UInt32 A798D77589A1327C; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD00F64A63B7192A_BA6CEE519CA5A900__CTOR_OFFSET))(this);
	}

	::System::Void A009567C27407FE0(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + BD00F64A63B7192A_BA6CEE519CA5A900_A009567C27407FE0_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}
};
