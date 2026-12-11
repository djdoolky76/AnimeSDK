#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F42E11C5076F713E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x9C0ADD0)
#define F42E11C5076F713E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x9C0A680)
#define F42E11C5076F713E_A83AD13A1660FAD7_OFFSET UNITYSDK_OFFSET(0x9C0B2C0)
#define F42E11C5076F713E_AC6200C2F88899D1_OFFSET UNITYSDK_OFFSET(0x9C0AE10)
#define F42E11C5076F713E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C0B070)
#define F42E11C5076F713E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x9C0BA00)
#define F42E11C5076F713E_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x9C0AE20)
#define F42E11C5076F713E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x9C0A670)
#define F42E11C5076F713E_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x9C0AEE0)
#define F42E11C5076F713E_E689371273797693_OFFSET UNITYSDK_OFFSET(0x9C0A660)
#define F42E11C5076F713E_E6EE794BD01FCEFE_OFFSET UNITYSDK_OFFSET(0x9C0AE00)
#define F42E11C5076F713E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x9C0B2D0)
#define F42E11C5076F713E_E8FD02B5A822201F_OFFSET UNITYSDK_OFFSET(0x9C0BA60)
#define F42E11C5076F713E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x9C0A870)
#define F42E11C5076F713E_EE9B1CAD9F7A29D3_OFFSET UNITYSDK_OFFSET(0x9C0BA30)
#define F42E11C5076F713E_FF561A98369108DB_OFFSET UNITYSDK_OFFSET(0x9C0ADE0)
#define F42E11C5076F713E__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C0AEC0)
#define F42E11C5076F713E__CTOR_OFFSET UNITYSDK_OFFSET(0x9C0BA40)

inline static constexpr unsigned int F42E11C5076F713E_TypeDefinitionIndex = 22462;

class F42E11C5076F713E : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F42E11C5076F713E_TypeDefinitionIndex)->GetStaticField(0x6B48, 1);
	}
	::miHoYo::HYG::Entities::NewMoveCmdType BC0093E59F1579A9; // 0x10
	::UnityEngine::Vector3 A4A5315810B13191; // 0x14
	::System::Boolean E7A2347C274F15EF; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F42E11C5076F713E__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F42E11C5076F713E__CTOR_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F42E11C5076F713E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F42E11C5076F713E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F42E11C5076F713E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F42E11C5076F713E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F42E11C5076F713E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::UnityEngine::Vector3 FF561A98369108DB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F42E11C5076F713E_FF561A98369108DB_OFFSET))(this);
	}

	::System::Void E6EE794BD01FCEFE(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F42E11C5076F713E_E6EE794BD01FCEFE_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType AC6200C2F88899D1()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + F42E11C5076F713E_AC6200C2F88899D1_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F42E11C5076F713E_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F42E11C5076F713E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A83AD13A1660FAD7(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F42E11C5076F713E_A83AD13A1660FAD7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F42E11C5076F713E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F42E11C5076F713E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean EE9B1CAD9F7A29D3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F42E11C5076F713E_EE9B1CAD9F7A29D3_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F42E11C5076F713E_BF237D71814E0515_OFFSET))();
	}

	::System::Void E8FD02B5A822201F(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + F42E11C5076F713E_E8FD02B5A822201F_OFFSET))(this, E195662459BB85EA);
	}
};
