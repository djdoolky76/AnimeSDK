#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED7FB665AE82A56D_A47D549C21A61D2E_OFFSET UNITYSDK_OFFSET(0xC2759B0)
#define ED7FB665AE82A56D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC275820)
#define ED7FB665AE82A56D_B7794F6592C862B3_OFFSET UNITYSDK_OFFSET(0xC2757E0)
#define ED7FB665AE82A56D_E56751405DC5FC94_OFFSET UNITYSDK_OFFSET(0xC2759C0)
#define ED7FB665AE82A56D_E5C4353CB68870DE_OFFSET UNITYSDK_OFFSET(0xC2757D0)
#define ED7FB665AE82A56D_E74C81B31C8533EF_OFFSET UNITYSDK_OFFSET(0xC275800)
#define ED7FB665AE82A56D_EAE65E5C79DE3181_OFFSET UNITYSDK_OFFSET(0xC2757F0)
#define ED7FB665AE82A56D__CTOR_OFFSET UNITYSDK_OFFSET(0xC275810)

inline static constexpr unsigned int ED7FB665AE82A56D_TypeDefinitionIndex = 12097;

struct alignas(8) ED7FB665AE82A56D
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3000E2441A0D8C2; // 0x10
	::System::Boolean E58F21C24F4CFC23; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* A9F811CC0FACE77E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag EFC1F8D39E849527, ::System::Boolean B811794FFF463A4D, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* BA523A94840C5F3E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D__CTOR_OFFSET))(this, EFC1F8D39E849527, B811794FFF463A4D, BA523A94840C5F3E);
	}

	::System::Void E5C4353CB68870DE(::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D_E5C4353CB68870DE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* B7794F6592C862B3()
	{
		return ((::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D_B7794F6592C862B3_OFFSET))(this);
	}

	::System::Void EAE65E5C79DE3181(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D_EAE65E5C79DE3181_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E74C81B31C8533EF()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D_E74C81B31C8533EF_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A47D549C21A61D2E(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D_A47D549C21A61D2E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E56751405DC5FC94()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ED7FB665AE82A56D_E56751405DC5FC94_OFFSET))(this);
	}
};
