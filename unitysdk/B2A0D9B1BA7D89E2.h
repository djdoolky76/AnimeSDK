#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define B2A0D9B1BA7D89E2_B9A59F42ADFE2B0A_OFFSET UNITYSDK_OFFSET(0xBAC23D0)
#define B2A0D9B1BA7D89E2_EE7123785F56CCD6_OFFSET UNITYSDK_OFFSET(0xBAC2470)
#define B2A0D9B1BA7D89E2_F44E8135157BA148_OFFSET UNITYSDK_OFFSET(0xBAC22F0)
#define B2A0D9B1BA7D89E2_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xBAC2230)
#define B2A0D9B1BA7D89E2_FEDD1C63C397106C_OFFSET UNITYSDK_OFFSET(0xBAC2520)
#define B2A0D9B1BA7D89E2__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAC22E0)

inline static constexpr unsigned int B2A0D9B1BA7D89E2_TypeDefinitionIndex = 9840;

struct alignas(4) B2A0D9B1BA7D89E2
{
	static ::System::Int32* StaticGet_FF25D37B4F04A58F()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B2A0D9B1BA7D89E2_TypeDefinitionIndex)->GetStaticField(0x5D3C, 1);
	}
	static ::System::Int32* StaticGet_BD0E925945BBA464()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B2A0D9B1BA7D89E2_TypeDefinitionIndex)->GetStaticField(0x5D40, 1);
	}
	// static const ::System::Int32 FB115873947525A4 = 0x1; // 0x0
	// static const ::System::Int32 AE66C9A3A4CA3BD1 = 0x2710; // 0x0
	// static const ::System::Int32 FE16A59897E0A282 = 0x2710; // 0x0
	// static const ::System::Int32 A7B2501D0D60A341 = 0x2711; // 0x0
	// static const ::System::Int32 B426B41B903F7DA6 = 0x4E20; // 0x0
	::System::Int32 E5AD581C629FF6B8; // 0x10
	::System::Int32 B2831F7AE9E1C77A; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2A0D9B1BA7D89E2__CCTOR_OFFSET))();
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2A0D9B1BA7D89E2_F86C5D467503C278_OFFSET))(this);
	}

	::System::Int32 F44E8135157BA148(::System::Boolean E441ECABAB38938C)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B2A0D9B1BA7D89E2_F44E8135157BA148_OFFSET))(this, E441ECABAB38938C);
	}

	static ::System::Boolean B9A59F42ADFE2B0A(::System::Int32 B1166F114F68C435)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + B2A0D9B1BA7D89E2_B9A59F42ADFE2B0A_OFFSET))(B1166F114F68C435);
	}

	::System::Void EE7123785F56CCD6(::System::Int32 ED9F665049D6E759)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B2A0D9B1BA7D89E2_EE7123785F56CCD6_OFFSET))(this, ED9F665049D6E759);
	}

	::System::Void FEDD1C63C397106C(::System::Int32 ED9F665049D6E759)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B2A0D9B1BA7D89E2_FEDD1C63C397106C_OFFSET))(this, ED9F665049D6E759);
	}
};
