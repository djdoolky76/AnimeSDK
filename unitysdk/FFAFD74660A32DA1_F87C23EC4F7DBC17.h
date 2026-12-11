#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class BlueprintShareXhsPostRsp; }

#define FFAFD74660A32DA1_F87C23EC4F7DBC17_A7019FEFC049DBCB_OFFSET UNITYSDK_OFFSET(0xB1291E0)
#define FFAFD74660A32DA1_F87C23EC4F7DBC17__CTOR_OFFSET UNITYSDK_OFFSET(0xB1291D0)

inline static constexpr unsigned int FFAFD74660A32DA1_F87C23EC4F7DBC17_TypeDefinitionIndex = 6416;

class FFAFD74660A32DA1_F87C23EC4F7DBC17 : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::System::UInt64 BFF4B1A74605BD26; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F87C23EC4F7DBC17__CTOR_OFFSET))(this);
	}

	::System::Void A7019FEFC049DBCB(::Proto::BlueprintShareXhsPostRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BlueprintShareXhsPostRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F87C23EC4F7DBC17_A7019FEFC049DBCB_OFFSET))(this, B211F7802949BF11);
	}
};
