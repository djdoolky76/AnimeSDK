#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define F740A5F295CAB54D_A0BB2D9431511487_OFFSET UNITYSDK_OFFSET(0xB7B3680)
#define F740A5F295CAB54D_A538F623A3738E01_OFFSET UNITYSDK_OFFSET(0xB7B37B0)
#define F740A5F295CAB54D_B8CB14C4976EF2E7_OFFSET UNITYSDK_OFFSET(0xB7B3550)
#define F740A5F295CAB54D_E854C5E65B9D7410_OFFSET UNITYSDK_OFFSET(0xB7B3640)
#define F740A5F295CAB54D_FF461AC8AB54E012_OFFSET UNITYSDK_OFFSET(0xB7B37F0)
#define F740A5F295CAB54D__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7B3840)

inline static constexpr unsigned int F740A5F295CAB54D_TypeDefinitionIndex = 8819;

class F740A5F295CAB54D : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_F2219DDAE04E4ED7()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F740A5F295CAB54D_TypeDefinitionIndex)->GetStaticField(0x7614, 1);
	}
	static ::System::Boolean* StaticGet_BF83651333CC6539()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F740A5F295CAB54D_TypeDefinitionIndex)->GetStaticField(0x7615, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F740A5F295CAB54D__CCTOR_OFFSET))();
	}

	static ::System::Void B8CB14C4976EF2E7(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + F740A5F295CAB54D_B8CB14C4976EF2E7_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean E854C5E65B9D7410()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F740A5F295CAB54D_E854C5E65B9D7410_OFFSET))();
	}

	static ::System::Void A0BB2D9431511487()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F740A5F295CAB54D_A0BB2D9431511487_OFFSET))();
	}

	static ::System::Boolean A538F623A3738E01()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F740A5F295CAB54D_A538F623A3738E01_OFFSET))();
	}

	static ::System::Void FF461AC8AB54E012(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + F740A5F295CAB54D_FF461AC8AB54E012_OFFSET))(E195662459BB85EA);
	}
};
