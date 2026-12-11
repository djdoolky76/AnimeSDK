#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/A000C1D3B5C4BCF0.h"
#include "unitysdk/F5AABF28CC7100FD.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class BBB076EF064BF502;
class E6927DBDA6C47D44;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class PHReactionActionV2Config; }
namespace miHoYo::HYG::Entities::GameplayEvents { class PHATLAbilityActionCustomData; }

#define B4CF489559AF0883_A22927EBDA245D7C_OFFSET UNITYSDK_OFFSET(0xC62B780)
#define B4CF489559AF0883_A4C17A8077A4598A_OFFSET UNITYSDK_OFFSET(0xC62A480)
#define B4CF489559AF0883_B36648DAF9E50115_OFFSET UNITYSDK_OFFSET(0xC62B3D0)
#define B4CF489559AF0883_B78CD93A0792AEE2_OFFSET UNITYSDK_OFFSET(0xC62B2F0)
#define B4CF489559AF0883_B7C4CF3C28FC0C00_OFFSET UNITYSDK_OFFSET(0xC62ABF0)
#define B4CF489559AF0883_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC62A7E0)
#define B4CF489559AF0883_B9E5CD8E965D6C27_OFFSET UNITYSDK_OFFSET(0xC62B210)
#define B4CF489559AF0883_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC62B960)
#define B4CF489559AF0883_E16B3B405CC75368_OFFSET UNITYSDK_OFFSET(0xC62A5D0)
#define B4CF489559AF0883_EB7A9187AE1E467B_OFFSET UNITYSDK_OFFSET(0xC62A5C0)
#define B4CF489559AF0883_F1C3359D933BC07A_OFFSET UNITYSDK_OFFSET(0xC62AE90)
#define B4CF489559AF0883_F4B576C836D55856_OFFSET UNITYSDK_OFFSET(0xC62A300)
#define B4CF489559AF0883_F920AB3F1B1A5A56_OFFSET UNITYSDK_OFFSET(0xC62B480)
#define B4CF489559AF0883_FAC4F59BE39CE35C_OFFSET UNITYSDK_OFFSET(0xC62B130)
#define B4CF489559AF0883__CCTOR_OFFSET UNITYSDK_OFFSET(0xC62B720)
#define B4CF489559AF0883__CTOR_OFFSET UNITYSDK_OFFSET(0xC62B2E0)

inline static constexpr unsigned int B4CF489559AF0883_TypeDefinitionIndex = 13543;

class B4CF489559AF0883
{
public:
	static ::System::String** StaticGet_A3BA1A70518F7741()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(B4CF489559AF0883_TypeDefinitionIndex)->GetStaticField(0xF6A8, 2);
	}
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_E19384FC2B43D96D()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(B4CF489559AF0883_TypeDefinitionIndex)->GetStaticField(0x8A18, 1);
	}
	// static const ::System::UInt32 BC4A6DD29688A1ED = 0x2710; // 0x0
	::BBB076EF064BF502* A063BAAF8C858845; // 0x20
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle AC30197F16E3751C; // 0x28

	::System::Void _ctor(::E6927DBDA6C47D44* E4A1E691C4AF0F81, ::miHoYo::HYG::Entities::PHReactionActionV2Config* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::E6927DBDA6C47D44*, ::miHoYo::HYG::Entities::PHReactionActionV2Config*))((::PBYTE)hIl2Cpp + B4CF489559AF0883__CTOR_OFFSET))(this, E4A1E691C4AF0F81, F060E33C3417F783);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B4CF489559AF0883__CCTOR_OFFSET))();
	}

	::System::Void F4B576C836D55856(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B4CF489559AF0883_F4B576C836D55856_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void A4C17A8077A4598A(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B4CF489559AF0883_A4C17A8077A4598A_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void EB7A9187AE1E467B(::BBB076EF064BF502* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B4CF489559AF0883_EB7A9187AE1E467B_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::GameplayEvents::PHATLAbilityActionCustomData* E16B3B405CC75368(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::PHATLAbilityActionCustomData*(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B4CF489559AF0883_E16B3B405CC75368_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void B7F01CD2DA07EA8C(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B4CF489559AF0883_B7F01CD2DA07EA8C_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void FAC4F59BE39CE35C(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B4CF489559AF0883_FAC4F59BE39CE35C_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void B9E5CD8E965D6C27(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B4CF489559AF0883_B9E5CD8E965D6C27_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void B7C4CF3C28FC0C00(::System::Boolean AA48E38B622BB5E8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B4CF489559AF0883_B7C4CF3C28FC0C00_OFFSET))(this, AA48E38B622BB5E8);
	}

	::System::Void B78CD93A0792AEE2(::F5AABF28CC7100FD E60C781D5FF2FD9B, ::A000C1D3B5C4BCF0 EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0))((::PBYTE)hIl2Cpp + B4CF489559AF0883_B78CD93A0792AEE2_OFFSET))(this, E60C781D5FF2FD9B, EFF8DE3240CAF48C);
	}

	::System::Void F1C3359D933BC07A(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B4CF489559AF0883_F1C3359D933BC07A_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void B36648DAF9E50115(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + B4CF489559AF0883_B36648DAF9E50115_OFFSET))(this, BA1BBCF0AEDA717A, ABF0A19B81CAB3C5);
	}

	::System::Void F920AB3F1B1A5A56(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B4CF489559AF0883_F920AB3F1B1A5A56_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void A22927EBDA245D7C(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B4CF489559AF0883_A22927EBDA245D7C_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void BE0943A7ADF7AAAF(::BBB076EF064BF502* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B4CF489559AF0883_BE0943A7ADF7AAAF_OFFSET))(this, BB578268137759BE);
	}
};
