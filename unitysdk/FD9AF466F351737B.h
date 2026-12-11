#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }
namespace miHoYo::HYG::Entities { class LCSimpleInteractTriggerAuthoring; }

#define FD9AF466F351737B_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAB57DA0)
#define FD9AF466F351737B_A67E465EFAD423A6_OFFSET UNITYSDK_OFFSET(0xAB582A0)
#define FD9AF466F351737B_B538382FE5041533_OFFSET UNITYSDK_OFFSET(0xAB57E90)
#define FD9AF466F351737B_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xAB57D90)
#define FD9AF466F351737B_BD722CF14B32C2E3_OFFSET UNITYSDK_OFFSET(0xAB58400)
#define FD9AF466F351737B_E2DCC698D75511B3_OFFSET UNITYSDK_OFFSET(0xAB579D0)
#define FD9AF466F351737B_E382CFC7C388664D_OFFSET UNITYSDK_OFFSET(0xAB57A90)
#define FD9AF466F351737B_E3B6F0EB761F029A_OFFSET UNITYSDK_OFFSET(0xAB57BA0)
#define FD9AF466F351737B_E567E49F105D1849_OFFSET UNITYSDK_OFFSET(0xAB57D80)
#define FD9AF466F351737B_E632DEFF72DD255C_OFFSET UNITYSDK_OFFSET(0xAB58080)
#define FD9AF466F351737B_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xAB58140)
#define FD9AF466F351737B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAB57890)
#define FD9AF466F351737B_F851A50E1AB58289_OFFSET UNITYSDK_OFFSET(0xAB57DB0)
#define FD9AF466F351737B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAB581F0)
#define FD9AF466F351737B_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xAB57E80)
#define FD9AF466F351737B__CTOR_OFFSET UNITYSDK_OFFSET(0xAB584B0)

inline static constexpr unsigned int FD9AF466F351737B_TypeDefinitionIndex = 4269;

class FD9AF466F351737B : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring* AE3FC29536668F23; // 0x58
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::UInt64 E2DCC698D75511B3(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FD9AF466F351737B_E2DCC698D75511B3_OFFSET))(this, A650A46A0FDF5836);
	}

	::System::Boolean E382CFC7C388664D(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*& B95995A7D857E70E, ::Proto::PlayerOpType& F53FBFFFE6A55A64)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*&, ::Proto::PlayerOpType&))((::PBYTE)hIl2Cpp + FD9AF466F351737B_E382CFC7C388664D_OFFSET))(this, A650A46A0FDF5836, B95995A7D857E70E, F53FBFFFE6A55A64);
	}

	::System::String* E3B6F0EB761F029A(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836)
	{
		return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FD9AF466F351737B_E3B6F0EB761F029A_OFFSET))(this, A650A46A0FDF5836);
	}

	::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring* E567E49F105D1849()
	{
		return ((::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_E567E49F105D1849_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_A27B4288015A37D4_OFFSET))(this);
	}

	::System::String* F851A50E1AB58289(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836)
	{
		return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FD9AF466F351737B_F851A50E1AB58289_OFFSET))(this, A650A46A0FDF5836);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void B538382FE5041533()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_B538382FE5041533_OFFSET))(this);
	}

	::System::Boolean E632DEFF72DD255C(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FD9AF466F351737B_E632DEFF72DD255C_OFFSET))(this, A650A46A0FDF5836);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9AF466F351737B_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A67E465EFAD423A6(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FD9AF466F351737B_A67E465EFAD423A6_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void BD722CF14B32C2E3(::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring*))((::PBYTE)hIl2Cpp + FD9AF466F351737B_BD722CF14B32C2E3_OFFSET))(this, BA09019C228BCFC9);
	}
};
