#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionConstraints; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define EF9E1FF7CF82F8EB_AEDE464755FC8828_OFFSET UNITYSDK_OFFSET(0xCDD2200)
#define EF9E1FF7CF82F8EB_B191B57A30F47AAA_OFFSET UNITYSDK_OFFSET(0xCDD2210)
#define EF9E1FF7CF82F8EB_B69769E5CDFAAA5F_OFFSET UNITYSDK_OFFSET(0xCDD2090)
#define EF9E1FF7CF82F8EB_B6F12C39EEC809D0_OFFSET UNITYSDK_OFFSET(0xCDD21B0)
#define EF9E1FF7CF82F8EB_BACC1EFE5F1AFA3E_OFFSET UNITYSDK_OFFSET(0xCDD2000)
#define EF9E1FF7CF82F8EB_BD416346057F2D0B_OFFSET UNITYSDK_OFFSET(0xCDD1FE0)
#define EF9E1FF7CF82F8EB_E1D020ADE8D40FD9_OFFSET UNITYSDK_OFFSET(0xCDD2030)
#define EF9E1FF7CF82F8EB_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0xCDD21E0)
#define EF9E1FF7CF82F8EB_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0xCDD2190)
#define EF9E1FF7CF82F8EB_E689971B98F7BC18_OFFSET UNITYSDK_OFFSET(0xCDD2040)
#define EF9E1FF7CF82F8EB_F93624A63F600854_OFFSET UNITYSDK_OFFSET(0xCDD2070)
#define EF9E1FF7CF82F8EB__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD2230)

inline static constexpr unsigned int EF9E1FF7CF82F8EB_TypeDefinitionIndex = 16302;

class EF9E1FF7CF82F8EB : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* FC5DBCD28652AF26; // 0x10
	::miHoYo::HYG::Entities::Entity E26CA9824DDCEEC4; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB__CTOR_OFFSET))(this, B57A48BA7F25F541, F060E33C3417F783);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BD416346057F2D0B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_BD416346057F2D0B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Interaction::InteractionConstraints* BACC1EFE5F1AFA3E()
	{
		return ((::miHoYo::HYG::Entities::Interaction::InteractionConstraints*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_BACC1EFE5F1AFA3E_OFFSET))(this);
	}

	::System::Void E1D020ADE8D40FD9(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_E1D020ADE8D40FD9_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::HTransform E689971B98F7BC18()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_E689971B98F7BC18_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* F93624A63F600854()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_F93624A63F600854_OFFSET))(this);
	}

	::System::Boolean B69769E5CDFAAA5F(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3& EB43923D60F530A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_B69769E5CDFAAA5F_OFFSET))(this, EE32B1CCBFAD5A5B, E9B0D312D0999C8E, EB43923D60F530A4);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::miHoYo::HYG::HTransform B6F12C39EEC809D0()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_B6F12C39EEC809D0_OFFSET))(this);
	}

	::System::Int32 E3D5284A24BF5B98()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_E3D5284A24BF5B98_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity AEDE464755FC8828()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_AEDE464755FC8828_OFFSET))(this);
	}

	::System::String* B191B57A30F47AAA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF9E1FF7CF82F8EB_B191B57A30F47AAA_OFFSET))(this);
	}
};
