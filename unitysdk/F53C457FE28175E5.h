#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

namespace System { class Action; }

#define F53C457FE28175E5_A246F790C953B55F_OFFSET UNITYSDK_OFFSET(0xAEF0810)
#define F53C457FE28175E5_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAEF0740)
#define F53C457FE28175E5_EC72920FEAD62F8F_OFFSET UNITYSDK_OFFSET(0xAEF0920)
#define F53C457FE28175E5_EE972D0B08B4DABB_OFFSET UNITYSDK_OFFSET(0xAEF0750)
#define F53C457FE28175E5_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAEF0870)
#define F53C457FE28175E5__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF0980)

inline static constexpr unsigned int F53C457FE28175E5_TypeDefinitionIndex = 642;

class F53C457FE28175E5 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Action* FDBFFABA862D3AF8; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53C457FE28175E5__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53C457FE28175E5_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void EE972D0B08B4DABB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53C457FE28175E5_EE972D0B08B4DABB_OFFSET))(this);
	}

	::System::Void A246F790C953B55F(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F53C457FE28175E5_A246F790C953B55F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53C457FE28175E5_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void EC72920FEAD62F8F(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F53C457FE28175E5_EC72920FEAD62F8F_OFFSET))(this, E195662459BB85EA);
	}
};
