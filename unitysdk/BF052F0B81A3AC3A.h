#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/QQShakeType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class LCMove; }

#define BF052F0B81A3AC3A_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB537B00)
#define BF052F0B81A3AC3A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB536A70)
#define BF052F0B81A3AC3A_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB536A30)
#define BF052F0B81A3AC3A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB537C50)
#define BF052F0B81A3AC3A_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB536A40)
#define BF052F0B81A3AC3A_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB537A50)
#define BF052F0B81A3AC3A_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB536BB0)
#define BF052F0B81A3AC3A_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xB537870)
#define BF052F0B81A3AC3A_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB5367B0)
#define BF052F0B81A3AC3A_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB537490)
#define BF052F0B81A3AC3A_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB5367C0)
#define BF052F0B81A3AC3A_EA79141AED915E48_OFFSET UNITYSDK_OFFSET(0xB536DB0)
#define BF052F0B81A3AC3A_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB537B10)
#define BF052F0B81A3AC3A_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB536EA0)
#define BF052F0B81A3AC3A_F341677A97835E3F_OFFSET UNITYSDK_OFFSET(0xB536BC0)
#define BF052F0B81A3AC3A_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB537A60)
#define BF052F0B81A3AC3A_FC58004E3E83216D_OFFSET UNITYSDK_OFFSET(0xB5372A0)
#define BF052F0B81A3AC3A__CCTOR_OFFSET UNITYSDK_OFFSET(0xB537850)
#define BF052F0B81A3AC3A__CTOR_OFFSET UNITYSDK_OFFSET(0xB537A40)

inline static constexpr unsigned int BF052F0B81A3AC3A_TypeDefinitionIndex = 7820;

class BF052F0B81A3AC3A : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BF052F0B81A3AC3A_TypeDefinitionIndex)->GetStaticField(0x7E38, 1);
	}
	::miHoYo::HYG::Entities::LCMove* A8576E6D5DE99AD6; // 0x58
	::miHoYo::HYG::Entities::Entity E4DC4FCE5D537029; // 0x60
	::miHoYo::HYG::QQShakeType FCEE0F6BA25445B0; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A__CTOR_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F341677A97835E3F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_F341677A97835E3F_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	static ::System::Boolean EA79141AED915E48(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::miHoYo::HYG::QQShakeType& FC74ECEB407F991C)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::NewMoveCmdType, ::miHoYo::HYG::QQShakeType&))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_EA79141AED915E48_OFFSET))(B4593EAE260067F6, FC74ECEB407F991C);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FC58004E3E83216D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_FC58004E3E83216D_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_BF237D71814E0515_OFFSET))();
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF052F0B81A3AC3A_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
