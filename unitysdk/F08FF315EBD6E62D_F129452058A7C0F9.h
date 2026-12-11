#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowBackend.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

class F08FF315EBD6E62D;

#define F08FF315EBD6E62D_F129452058A7C0F9_EE7F397A2FBD7695_OFFSET UNITYSDK_OFFSET(0xAC0F9F0)
#define F08FF315EBD6E62D_F129452058A7C0F9__CTOR_OFFSET UNITYSDK_OFFSET(0xAC0F9E0)

inline static constexpr unsigned int F08FF315EBD6E62D_F129452058A7C0F9_TypeDefinitionIndex = 4508;

class F08FF315EBD6E62D_F129452058A7C0F9 : public ::System::Object
{
public:
	::F08FF315EBD6E62D* BC616BB28EA26010; // 0x10
	::System::UInt64 FFD02C3754DD2B09; // 0x18
	::miHoYo::HYG::Entities::PlayerFollowBackend F5BA191707AA938F; // 0x20
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_F129452058A7C0F9__CTOR_OFFSET))(this);
	}

	::System::Void EE7F397A2FBD7695()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_F129452058A7C0F9_EE7F397A2FBD7695_OFFSET))(this);
	}
};
