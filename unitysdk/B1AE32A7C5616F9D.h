#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"

#define B1AE32A7C5616F9D_A9BFFB3FB8CD11B1_OFFSET UNITYSDK_OFFSET(0x98980E0)
#define B1AE32A7C5616F9D_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x9898210)
#define B1AE32A7C5616F9D_AF7350770238BE7A_OFFSET UNITYSDK_OFFSET(0x9898290)
#define B1AE32A7C5616F9D_B39E160B01459CE6_OFFSET UNITYSDK_OFFSET(0x98982A0)
#define B1AE32A7C5616F9D_B767A3F240E9851D_OFFSET UNITYSDK_OFFSET(0x9898170)
#define B1AE32A7C5616F9D_B824C28027C0E9D2_OFFSET UNITYSDK_OFFSET(0x9898150)
#define B1AE32A7C5616F9D_BB5A97E0812E34DE_OFFSET UNITYSDK_OFFSET(0x9897D70)
#define B1AE32A7C5616F9D_BB7599CB4CE9849B_OFFSET UNITYSDK_OFFSET(0x9897FB0)
#define B1AE32A7C5616F9D_BD943CC723BBEE28_OFFSET UNITYSDK_OFFSET(0x9898140)
#define B1AE32A7C5616F9D_BE7647AAA7B7A1DC_OFFSET UNITYSDK_OFFSET(0x9898180)
#define B1AE32A7C5616F9D_BF218CDC42CBB58E_OFFSET UNITYSDK_OFFSET(0x9897D90)
#define B1AE32A7C5616F9D_E7E82EF5C3F93060_OFFSET UNITYSDK_OFFSET(0x9897DA0)
#define B1AE32A7C5616F9D_EAA89EE380CD23AA_OFFSET UNITYSDK_OFFSET(0x9898090)
#define B1AE32A7C5616F9D_ECE571FE6FD56F74_OFFSET UNITYSDK_OFFSET(0x9897D80)
#define B1AE32A7C5616F9D_F0183FEE1BFE96F2_OFFSET UNITYSDK_OFFSET(0x9898160)
#define B1AE32A7C5616F9D_F28BE880D9E10AF8_OFFSET UNITYSDK_OFFSET(0x9897D60)
#define B1AE32A7C5616F9D_F3B4239AA724A828_OFFSET UNITYSDK_OFFSET(0x98981A0)
#define B1AE32A7C5616F9D_F43DDBD4A63E905E_OFFSET UNITYSDK_OFFSET(0x9898130)
#define B1AE32A7C5616F9D_FE174C791A5F01B9_OFFSET UNITYSDK_OFFSET(0x98981C0)
#define B1AE32A7C5616F9D_FF53943406D8A1C1_OFFSET UNITYSDK_OFFSET(0x9898190)
#define B1AE32A7C5616F9D__CTOR_OFFSET UNITYSDK_OFFSET(0x9898220)

inline static constexpr unsigned int B1AE32A7C5616F9D_TypeDefinitionIndex = 21961;

struct alignas(8) B1AE32A7C5616F9D
{
	::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle> BC88AD034DC0AA95; // 0x10
	::System::Byte _padding0[0x8];
	::System::Boolean B4BDA9C69246C4EB; // 0x20
	::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer F265871A73A7EF74; // 0x21
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle A2560D8F87E2F091; // 0x24
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E6D8F02C34CFF4C6; // 0x28
	::System::Int32 BED2EB064634D791; // 0x2C

	::System::Void _ctor(::System::Int32 BCEC4D5A40CB59D1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D__CTOR_OFFSET))(this, BCEC4D5A40CB59D1);
	}

	::System::Void F28BE880D9E10AF8(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_F28BE880D9E10AF8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 BB5A97E0812E34DE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_BB5A97E0812E34DE_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer ECE571FE6FD56F74()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_ECE571FE6FD56F74_OFFSET))(this);
	}

	::System::Void BF218CDC42CBB58E(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_BF218CDC42CBB58E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E7E82EF5C3F93060(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_E7E82EF5C3F93060_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle EAA89EE380CD23AA(::System::Int32 A49D34EC4D431153)
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_EAA89EE380CD23AA_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void A9BFFB3FB8CD11B1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_A9BFFB3FB8CD11B1_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F43DDBD4A63E905E()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_F43DDBD4A63E905E_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BD943CC723BBEE28()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_BD943CC723BBEE28_OFFSET))(this);
	}

	::System::Boolean B824C28027C0E9D2(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_B824C28027C0E9D2_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void F0183FEE1BFE96F2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_F0183FEE1BFE96F2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 B767A3F240E9851D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_B767A3F240E9851D_OFFSET))(this);
	}

	::System::Void BE7647AAA7B7A1DC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_BE7647AAA7B7A1DC_OFFSET))(this);
	}

	::System::Void BB7599CB4CE9849B(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_BB7599CB4CE9849B_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Boolean FF53943406D8A1C1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_FF53943406D8A1C1_OFFSET))(this);
	}

	::System::Void F3B4239AA724A828(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_F3B4239AA724A828_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void FE174C791A5F01B9(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_FE174C791A5F01B9_OFFSET))(this, A49D34EC4D431153, E60C781D5FF2FD9B);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Void AF7350770238BE7A(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_AF7350770238BE7A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B39E160B01459CE6(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B1AE32A7C5616F9D_B39E160B01459CE6_OFFSET))(this, E195662459BB85EA);
	}
};
