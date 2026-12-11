#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FE9E9478038CE3A1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureFaceTargetDirection.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureResource.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/E69EB0D7D3097864.h"

class EC2E6EC39B726FAD;
namespace System { class Action; }

#define FC0868B68DF95CEA_AB895A6FC8C309E0_OFFSET UNITYSDK_OFFSET(0xAE16780)
#define FC0868B68DF95CEA_B674C76F6BD6F073_OFFSET UNITYSDK_OFFSET(0xAE15B90)
#define FC0868B68DF95CEA_B8E92FC38930356C_OFFSET UNITYSDK_OFFSET(0xAE16790)
#define FC0868B68DF95CEA_EBC29195B492497A_OFFSET UNITYSDK_OFFSET(0xAE167A0)
#define FC0868B68DF95CEA_F1963A6E2FCD54E6_OFFSET UNITYSDK_OFFSET(0xAE16660)
#define FC0868B68DF95CEA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE168E0)

inline static constexpr unsigned int FC0868B68DF95CEA_TypeDefinitionIndex = 5336;

class FC0868B68DF95CEA : public ::FE9E9478038CE3A1
{
public:
	::System::Action* AC04FA7193999B1A; // 0x78
	::System::Single FA26A580E83C2D84; // 0x80
	::UnityEngine::Vector3 A9B3F58C0B31B4A1; // 0x84
	::miHoYo::HYG::Entities::Entity A04E5153157A65D6; // 0x90
	::miHoYo::HYG::Entities::CreatureFaceTargetDirection E78576391D51F096; // 0xA0
	::System::Boolean E46886729733A9B4; // 0xA4
	::System::Byte _padding0[0x3];
	::System::Single AAEFDC162AB2B389; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC0868B68DF95CEA__CTOR_OFFSET))(this);
	}

	::System::Boolean B674C76F6BD6F073(::EC2E6EC39B726FAD* A4AF200095CA1F8E, ::System::Single E137857F053F828C)
	{
		return ((::System::Boolean(*)(::PVOID, ::EC2E6EC39B726FAD*, ::System::Single))((::PBYTE)hIl2Cpp + FC0868B68DF95CEA_B674C76F6BD6F073_OFFSET))(this, A4AF200095CA1F8E, E137857F053F828C);
	}

	::miHoYo::HYG::Entities::CreatureResource AB895A6FC8C309E0()
	{
		return ((::miHoYo::HYG::Entities::CreatureResource(*)(::PVOID))((::PBYTE)hIl2Cpp + FC0868B68DF95CEA_AB895A6FC8C309E0_OFFSET))(this);
	}

	::System::Boolean B8E92FC38930356C(::EC2E6EC39B726FAD* BB578268137759BE, ::System::Single E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::EC2E6EC39B726FAD*, ::System::Single))((::PBYTE)hIl2Cpp + FC0868B68DF95CEA_B8E92FC38930356C_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void EBC29195B492497A(::E69EB0D7D3097864 ADEAA7EFA6EC9F9F)
	{
		return ((::System::Void(*)(::PVOID, ::E69EB0D7D3097864))((::PBYTE)hIl2Cpp + FC0868B68DF95CEA_EBC29195B492497A_OFFSET))(this, ADEAA7EFA6EC9F9F);
	}

	static ::UnityEngine::Vector3 F1963A6E2FCD54E6(::miHoYo::HYG::Entities::CreatureFaceTargetDirection EB43923D60F530A4)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::CreatureFaceTargetDirection))((::PBYTE)hIl2Cpp + FC0868B68DF95CEA_F1963A6E2FCD54E6_OFFSET))(EB43923D60F530A4);
	}
};
