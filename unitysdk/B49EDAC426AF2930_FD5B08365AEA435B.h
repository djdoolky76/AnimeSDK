#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B49EDAC426AF2930;
namespace Proto { class StarExpressSetStateRsp; }
namespace System { class Action; }

#define B49EDAC426AF2930_FD5B08365AEA435B_E7118C76DFA25148_OFFSET UNITYSDK_OFFSET(0xC280460)
#define B49EDAC426AF2930_FD5B08365AEA435B__CTOR_OFFSET UNITYSDK_OFFSET(0xC279D40)

inline static constexpr unsigned int B49EDAC426AF2930_FD5B08365AEA435B_TypeDefinitionIndex = 12104;

class B49EDAC426AF2930_FD5B08365AEA435B : public ::System::Object
{
public:
	::System::Action* B3D271288425E9AB; // 0x10
	::B49EDAC426AF2930* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_FD5B08365AEA435B__CTOR_OFFSET))(this);
	}

	::System::Void E7118C76DFA25148(::Proto::StarExpressSetStateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateRsp*))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_FD5B08365AEA435B_E7118C76DFA25148_OFFSET))(this, B211F7802949BF11);
	}
};
