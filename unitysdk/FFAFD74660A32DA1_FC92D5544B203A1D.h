#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class NewBlueprintData; }
namespace Proto { class StoreNewBlueprintRsp; }
namespace System { template <typename T> class Action_1; }

#define FFAFD74660A32DA1_FC92D5544B203A1D_E59A77D9831F725F_OFFSET UNITYSDK_OFFSET(0xB1286D0)
#define FFAFD74660A32DA1_FC92D5544B203A1D__CTOR_OFFSET UNITYSDK_OFFSET(0xB1286C0)

inline static constexpr unsigned int FFAFD74660A32DA1_FC92D5544B203A1D_TypeDefinitionIndex = 6412;

class FFAFD74660A32DA1_FC92D5544B203A1D : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::System::Action_1<::Proto::StoreNewBlueprintRsp*>* B3D271288425E9AB; // 0x18
	::Proto::NewBlueprintData* ADE934F0BA38ACB8; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FC92D5544B203A1D__CTOR_OFFSET))(this);
	}

	::System::Void E59A77D9831F725F(::Proto::StoreNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StoreNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_FC92D5544B203A1D_E59A77D9831F725F_OFFSET))(this, B211F7802949BF11);
	}
};
