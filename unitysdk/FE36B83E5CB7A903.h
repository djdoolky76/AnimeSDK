#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define FE36B83E5CB7A903_AE98F60A68402A90_OFFSET UNITYSDK_OFFSET(0xC6D7B90)
#define FE36B83E5CB7A903_B5C76EDD94C70B75_OFFSET UNITYSDK_OFFSET(0xC6D7BC0)
#define FE36B83E5CB7A903_BC34B233866F29C0_OFFSET UNITYSDK_OFFSET(0xC6D7B80)
#define FE36B83E5CB7A903_E54463C2EF3086C3_OFFSET UNITYSDK_OFFSET(0xC6D7BD0)
#define FE36B83E5CB7A903_F924D4F252714FB9_OFFSET UNITYSDK_OFFSET(0xC6D7BE0)
#define FE36B83E5CB7A903_FF021C84B693E864_OFFSET UNITYSDK_OFFSET(0xC6D7BA0)
#define FE36B83E5CB7A903__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D7BB0)

inline static constexpr unsigned int FE36B83E5CB7A903_TypeDefinitionIndex = 13853;

struct alignas(8) FE36B83E5CB7A903
{
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* E5B202FA75882035; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* AA9F90457BE0D748; // 0x18
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* B5CBDCB1C20B2446; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTagContainer* A0543B590EB35B90, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* BD33E649E363DBF2, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* E19AF7AB0141CC50)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + FE36B83E5CB7A903__CTOR_OFFSET))(this, A0543B590EB35B90, BD33E649E363DBF2, E19AF7AB0141CC50);
	}

	::System::Void BC34B233866F29C0(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + FE36B83E5CB7A903_BC34B233866F29C0_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* AE98F60A68402A90()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36B83E5CB7A903_AE98F60A68402A90_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* FF021C84B693E864()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36B83E5CB7A903_FF021C84B693E864_OFFSET))(this);
	}

	::System::Void B5C76EDD94C70B75(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + FE36B83E5CB7A903_B5C76EDD94C70B75_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E54463C2EF3086C3(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + FE36B83E5CB7A903_E54463C2EF3086C3_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* F924D4F252714FB9()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE36B83E5CB7A903_F924D4F252714FB9_OFFSET))(this);
	}
};
