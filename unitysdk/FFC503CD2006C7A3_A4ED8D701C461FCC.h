#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"

class FFC503CD2006C7A3;
namespace Proto { class DelWorldOccupyByNpcRsp; }
namespace System { template <typename T> class Action_1; }

#define FFC503CD2006C7A3_A4ED8D701C461FCC_EA423F81C7115213_OFFSET UNITYSDK_OFFSET(0x987E180)
#define FFC503CD2006C7A3_A4ED8D701C461FCC__CTOR_OFFSET UNITYSDK_OFFSET(0x987B380)

inline static constexpr unsigned int FFC503CD2006C7A3_A4ED8D701C461FCC_TypeDefinitionIndex = 21912;

class FFC503CD2006C7A3_A4ED8D701C461FCC : public ::System::Object
{
public:
	::FFC503CD2006C7A3* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
	::System::UInt32 B5E838D11F7E6DA5; // 0x20
	::Proto::WorldOccupyType F45E3E3D120FAB34; // 0x24
	::System::UInt64 ECBB38FD90D66ED5; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A4ED8D701C461FCC__CTOR_OFFSET))(this);
	}

	::System::Void EA423F81C7115213(::Proto::DelWorldOccupyByNpcRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A4ED8D701C461FCC_EA423F81C7115213_OFFSET))(this, B211F7802949BF11);
	}
};
