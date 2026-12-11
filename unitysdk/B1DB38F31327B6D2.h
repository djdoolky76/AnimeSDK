#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E57FC2FA131B2352.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define B1DB38F31327B6D2_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAD76480)
#define B1DB38F31327B6D2__CTOR_OFFSET UNITYSDK_OFFSET(0xAD76470)

inline static constexpr unsigned int B1DB38F31327B6D2_TypeDefinitionIndex = 5069;

class B1DB38F31327B6D2 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Type* E260AA905D10F290; // 0x10
	::System::String* E5C503DBDF0224FF; // 0x18
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::E57FC2FA131B2352>* B6AEDC217F6AEBBB; // 0x20
	::System::UInt32 FB281A62D67779BB; // 0x28
	::F348862B01437127 E56702FC226812A8; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1DB38F31327B6D2__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B1DB38F31327B6D2_ED3199A04D460530_OFFSET))(this);
	}
};
