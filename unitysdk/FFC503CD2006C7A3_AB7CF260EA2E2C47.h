#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"

class FFC503CD2006C7A3;
namespace Proto { class AddWorldOccupyDataRsp; }
namespace System { template <typename T> class Action_1; }

#define FFC503CD2006C7A3_AB7CF260EA2E2C47_E55AA9245726503C_OFFSET UNITYSDK_OFFSET(0x987DFF0)
#define FFC503CD2006C7A3_AB7CF260EA2E2C47__CTOR_OFFSET UNITYSDK_OFFSET(0x98797A0)

inline static constexpr unsigned int FFC503CD2006C7A3_AB7CF260EA2E2C47_TypeDefinitionIndex = 21909;

class FFC503CD2006C7A3_AB7CF260EA2E2C47 : public ::System::Object
{
public:
	::FFC503CD2006C7A3* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
	::System::UInt32 B5E838D11F7E6DA5; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 ECBB38FD90D66ED5; // 0x28
	::System::UInt64 A4C19CAA06F8B520; // 0x30
	::System::Boolean E608B18B3E0E61F6; // 0x38
	::System::Byte _padding1[0x3];
	::Proto::WorldOccupyType F45E3E3D120FAB34; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AB7CF260EA2E2C47__CTOR_OFFSET))(this);
	}

	::System::Void E55AA9245726503C(::Proto::AddWorldOccupyDataRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AB7CF260EA2E2C47_E55AA9245726503C_OFFSET))(this, B211F7802949BF11);
	}
};
