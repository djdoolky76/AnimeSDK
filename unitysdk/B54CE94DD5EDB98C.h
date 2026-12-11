#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB8F14DE950A0C2E.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/EffectBindPendingState.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace UnityEngine { class Transform; }

#define B54CE94DD5EDB98C_A0AB2E80DE819E9B_OFFSET UNITYSDK_OFFSET(0x9E491A0)
#define B54CE94DD5EDB98C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x9E49300)
#define B54CE94DD5EDB98C__CTOR_OFFSET UNITYSDK_OFFSET(0x9E493C0)

inline static constexpr unsigned int B54CE94DD5EDB98C_TypeDefinitionIndex = 23157;

class B54CE94DD5EDB98C : public ::System::Object
{
public:
	::FB8F14DE950A0C2E B7B5747B3E6249A6; // 0x10
	::UnityEngine::Transform* EB5507E6CA5D3B17; // 0x60
	::miHoYo::HYG::HTransform B848C679455BD5D8; // 0x68
	::System::UInt32 A2DB238126E42D57; // 0x90
	::miHoYo::HYG::EffectBindPendingState E4A1E691C4AF0F81; // 0x94
	::miHoYo::HYG::Entities::Entity E4BA836BA8CC972D; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B54CE94DD5EDB98C__CTOR_OFFSET))(this);
	}

	::System::Void A0AB2E80DE819E9B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B54CE94DD5EDB98C_A0AB2E80DE819E9B_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B54CE94DD5EDB98C_F9F7B2FD87445509_OFFSET))(this);
	}
};
