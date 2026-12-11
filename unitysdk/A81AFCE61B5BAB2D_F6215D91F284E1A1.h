#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ApplyClientAuthorityToGroupRsp; }
namespace System { template <typename T> class Action_1; }

#define A81AFCE61B5BAB2D_F6215D91F284E1A1_AD39414A713D6CB3_OFFSET UNITYSDK_OFFSET(0xB03BD80)
#define A81AFCE61B5BAB2D_F6215D91F284E1A1_BD073774DC7EA721_OFFSET UNITYSDK_OFFSET(0xB03BDA0)
#define A81AFCE61B5BAB2D_F6215D91F284E1A1__CTOR_OFFSET UNITYSDK_OFFSET(0xB036E70)

inline static constexpr unsigned int A81AFCE61B5BAB2D_F6215D91F284E1A1_TypeDefinitionIndex = 5978;

class A81AFCE61B5BAB2D_F6215D91F284E1A1 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* BD711B2BF10C634C; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F6215D91F284E1A1__CTOR_OFFSET))(this);
	}

	::System::Void AD39414A713D6CB3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F6215D91F284E1A1_AD39414A713D6CB3_OFFSET))(this);
	}

	::System::Void BD073774DC7EA721(::Proto::ApplyClientAuthorityToGroupRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupRsp*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F6215D91F284E1A1_BD073774DC7EA721_OFFSET))(this, B211F7802949BF11);
	}
};
