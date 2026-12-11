#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureCollisionAvoidancePolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMapCellValidationPolicy.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F8D355BD9DC788D1_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD2F8AE0)
#define F8D355BD9DC788D1_A53D279E922D9336_OFFSET UNITYSDK_OFFSET(0xD2F9950)
#define F8D355BD9DC788D1_A64A2FD95550DDF2_OFFSET UNITYSDK_OFFSET(0xD2F9770)
#define F8D355BD9DC788D1_A9FE9FE12D5ADCEB_OFFSET UNITYSDK_OFFSET(0xD2F9810)
#define F8D355BD9DC788D1_B08A386CE2862443_OFFSET UNITYSDK_OFFSET(0xD2F9BB0)
#define F8D355BD9DC788D1_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD2F9550)
#define F8D355BD9DC788D1_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD2F92B0)
#define F8D355BD9DC788D1_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD2F83D0)
#define F8D355BD9DC788D1_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD2F8CC0)
#define F8D355BD9DC788D1_FBB0700CD5D3F176_OFFSET UNITYSDK_OFFSET(0xD2F98B0)
#define F8D355BD9DC788D1_FCBA9BE2C453330F_OFFSET UNITYSDK_OFFSET(0xD2F9210)
#define F8D355BD9DC788D1__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2F9750)

inline static constexpr unsigned int F8D355BD9DC788D1_TypeDefinitionIndex = 18009;

struct alignas(4) F8D355BD9DC788D1
{
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F8D355BD9DC788D1_TypeDefinitionIndex)->GetStaticField(0x95CC, 1);
	}
	::miHoYo::HYG::Entities::CreatureCollisionAvoidancePolicy FA57ACDA0507087E; // 0x10
	::miHoYo::HYG::Entities::CreatureMapCellValidationPolicy EE160AB13D17DF03; // 0x14
	::System::Int32 E8EF4032ED75D4AB; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F8D355BD9DC788D1__CCTOR_OFFSET))();
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void FCBA9BE2C453330F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_FCBA9BE2C453330F_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_BF237D71814E0515_OFFSET))();
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A64A2FD95550DDF2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_A64A2FD95550DDF2_OFFSET))(this);
	}

	::System::Void A9FE9FE12D5ADCEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_A9FE9FE12D5ADCEB_OFFSET))(this);
	}

	::System::Void FBB0700CD5D3F176()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_FBB0700CD5D3F176_OFFSET))(this);
	}

	/*
	static ::F8D355BD9DC788D1 A53D279E922D9336()
	{
		return ((::F8D355BD9DC788D1(*)())((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_A53D279E922D9336_OFFSET))();
	}
	*/

	::System::Void B08A386CE2862443(::System::Int32 E8EF4032ED75D4AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F8D355BD9DC788D1_B08A386CE2862443_OFFSET))(this, E8EF4032ED75D4AB);
	}
};
