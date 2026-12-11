#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define FF68F5FCFD0E2F71_E3570293F697A418_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x85E56A0)
#define FF68F5FCFD0E2F71_E3570293F697A418__CTOR_OFFSET UNITYSDK_OFFSET(0x85E5550)

inline static constexpr unsigned int FF68F5FCFD0E2F71_E3570293F697A418_TypeDefinitionIndex = 172;

class FF68F5FCFD0E2F71_E3570293F697A418 : public ::System::Object
{
public:
	::UnityEngine::GameObject* BE688BEEBC74A929; // 0x10
	::A871C3DEFE13DBA4 F96B6FD9B40A3C07; // 0x18
	::System::UInt32 E6AA0B4C3B367043; // 0x28
	::System::Boolean AC19A5F820BE327A; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF68F5FCFD0E2F71_E3570293F697A418__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF68F5FCFD0E2F71_E3570293F697A418_F9F7B2FD87445509_OFFSET))(this);
	}
};
