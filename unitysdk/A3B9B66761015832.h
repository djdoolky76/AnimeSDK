#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FishingState.h"
#include "unitysdk/miHoYo/HYG/Entities/ReadyAttackResult.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A3B9B66761015832_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCCFBF30)
#define A3B9B66761015832_A82571723D1E20A2_OFFSET UNITYSDK_OFFSET(0xCCFE5E0)
#define A3B9B66761015832_B07322D424DBF12C_OFFSET UNITYSDK_OFFSET(0xCCFB9F0)
#define A3B9B66761015832_B28229DE434C05C7_OFFSET UNITYSDK_OFFSET(0xCCFD2E0)
#define A3B9B66761015832_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCCFBAF0)
#define A3B9B66761015832_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xCCFC2A0)
#define A3B9B66761015832_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xCCFD300)
#define A3B9B66761015832_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xCCFC370)
#define A3B9B66761015832_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xCCFBA00)
#define A3B9B66761015832__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCFC280)
#define A3B9B66761015832__CTOR_OFFSET UNITYSDK_OFFSET(0xCCFB9E0)

inline static constexpr unsigned int A3B9B66761015832_TypeDefinitionIndex = 16048;

class A3B9B66761015832 : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A3B9B66761015832_TypeDefinitionIndex)->GetStaticField(0x8EB0, 1);
	}
	::System::UInt64 B1E48E563293277E; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F16D152521D492CF; // 0x18
	::System::Int32 B88BE8AE9F6ED18A; // 0x1C
	::System::UInt64 F2C471D8BCAEF3EF; // 0x20
	::System::Single A47537E1CEAC596D; // 0x28
	::System::UInt32 E0146D14E1373471; // 0x2C
	::System::Single BCCB7DB781CBD58D; // 0x30
	::System::Byte _padding0[0x4];
	::System::UInt64 F9DA3AB3A0DEFA85; // 0x38
	::System::Single F31B7F2111C6945B; // 0x40
	::System::Int32 AC38395FE3E3601F; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3B9B66761015832__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A3B9B66761015832__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::Entities::FishingState B07322D424DBF12C()
	{
		return ((::miHoYo::HYG::Entities::FishingState(*)(::PVOID))((::PBYTE)hIl2Cpp + A3B9B66761015832_B07322D424DBF12C_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3B9B66761015832_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A3B9B66761015832_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A3B9B66761015832_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A3B9B66761015832_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::miHoYo::HYG::Entities::ReadyAttackResult B28229DE434C05C7()
	{
		return ((::miHoYo::HYG::Entities::ReadyAttackResult(*)(::PVOID))((::PBYTE)hIl2Cpp + A3B9B66761015832_B28229DE434C05C7_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A3B9B66761015832_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A3B9B66761015832_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A82571723D1E20A2(::miHoYo::HYG::Entities::FishingState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FishingState))((::PBYTE)hIl2Cpp + A3B9B66761015832_A82571723D1E20A2_OFFSET))(this, E195662459BB85EA);
	}
};
