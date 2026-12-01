#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHFABBBCBD.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;

#define CBAEMNBDJOE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13937090)
#define CBAEMNBDJOE_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x13937010)
#define CBAEMNBDJOE__CTOR_OFFSET UNITYSDK_OFFSET(0x13937000)

inline static constexpr unsigned int CBAEMNBDJOE_TypeDefinitionIndex = 77823;

class CBAEMNBDJOE : public ::System::Object
{
public:
	::System::Int32 HHAEGEKPDKE; // 0x10
	::DEHFABBBCBD NCFBFELCIFM; // 0x14
	::System::Int32 KGOICPLLHNG; // 0x18
	::ProtoScript::NodeState NBBCALNMCAF; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAEMNBDJOE__CTOR_OFFSET))(this);
	}

	::System::Boolean PAHJGAJIPPK(::CBAEMNBDJOE* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CBAEMNBDJOE*))((::PBYTE)hIl2Cpp + CBAEMNBDJOE_PAHJGAJIPPK_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void KBMCCJFGBFI(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + CBAEMNBDJOE_KBMCCJFGBFI_OFFSET))(this, MOIMEAFDJHG);
	}
};
