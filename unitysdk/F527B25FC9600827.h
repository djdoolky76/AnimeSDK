#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class BBB076EF064BF502;
class E6927DBDA6C47D44;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class PHATLAbilityActionConfig; }

#define F527B25FC9600827_A40DAE10B3CBAB06_OFFSET UNITYSDK_OFFSET(0x9BC93E0)
#define F527B25FC9600827_A953FC471CA43754_OFFSET UNITYSDK_OFFSET(0x9BC8A70)
#define F527B25FC9600827_B66ADF911431DEAA_OFFSET UNITYSDK_OFFSET(0x9BC9310)
#define F527B25FC9600827_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0x9BC8C60)
#define F527B25FC9600827_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0x9BC8BF0)
#define F527B25FC9600827_EB7A9187AE1E467B_OFFSET UNITYSDK_OFFSET(0x9BC9140)
#define F527B25FC9600827_F4DD462F14970B94_OFFSET UNITYSDK_OFFSET(0x9BC8E20)
#define F527B25FC9600827_F920AB3F1B1A5A56_OFFSET UNITYSDK_OFFSET(0x9BC9150)
#define F527B25FC9600827__CCTOR_OFFSET UNITYSDK_OFFSET(0x9BC8C00)
#define F527B25FC9600827__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC9100)

inline static constexpr unsigned int F527B25FC9600827_TypeDefinitionIndex = 22391;

class F527B25FC9600827
{
public:
	static ::System::String** StaticGet_BC5D149BDDDEF25F()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F527B25FC9600827_TypeDefinitionIndex)->GetStaticField(0x9008, 2);
	}
	static ::System::String** StaticGet_A3BA1A70518F7741()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F527B25FC9600827_TypeDefinitionIndex)->GetStaticField(0x9010, 2);
	}
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_E3DD6F143EF8E8DD()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(F527B25FC9600827_TypeDefinitionIndex)->GetStaticField(0x6B54, 1);
	}
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_E19384FC2B43D96D()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(F527B25FC9600827_TypeDefinitionIndex)->GetStaticField(0x6B58, 1);
	}
	::System::Boolean F600D5A4A4C7380D; // 0x20
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B09041D45FDA2643; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F527B25FC9600827__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::E6927DBDA6C47D44* E4A1E691C4AF0F81, ::miHoYo::HYG::Entities::PHATLAbilityActionConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::E6927DBDA6C47D44*, ::miHoYo::HYG::Entities::PHATLAbilityActionConfig*))((::PBYTE)hIl2Cpp + F527B25FC9600827__CTOR_OFFSET))(this, E4A1E691C4AF0F81, F060E33C3417F783);
	}

	::System::Void A953FC471CA43754(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + F527B25FC9600827_A953FC471CA43754_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void BE0943A7ADF7AAAF(::BBB076EF064BF502* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + F527B25FC9600827_BE0943A7ADF7AAAF_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B7F01CD2DA07EA8C(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + F527B25FC9600827_B7F01CD2DA07EA8C_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void F4DD462F14970B94(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + F527B25FC9600827_F4DD462F14970B94_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void EB7A9187AE1E467B(::BBB076EF064BF502* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + F527B25FC9600827_EB7A9187AE1E467B_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F920AB3F1B1A5A56(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + F527B25FC9600827_F920AB3F1B1A5A56_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void B66ADF911431DEAA(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F527B25FC9600827_B66ADF911431DEAA_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void A40DAE10B3CBAB06(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + F527B25FC9600827_A40DAE10B3CBAB06_OFFSET))(this, BA1BBCF0AEDA717A, ABF0A19B81CAB3C5);
	}
};
