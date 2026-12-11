#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define EB736500D4153720_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB3C18A0)
#define EB736500D4153720_A88403DDD8BC1BDE_OFFSET UNITYSDK_OFFSET(0xB3C1890)
#define EB736500D4153720_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB3C1710)
#define EB736500D4153720_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xB3C1270)
#define EB736500D4153720_BF310C638E997B43_OFFSET UNITYSDK_OFFSET(0xB3C1A00)
#define EB736500D4153720_E2B769389B1340A5_OFFSET UNITYSDK_OFFSET(0xB3C1880)
#define EB736500D4153720_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB3C1370)
#define EB736500D4153720_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB3C0F90)
#define EB736500D4153720__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3C1250)

inline static constexpr unsigned int EB736500D4153720_TypeDefinitionIndex = 7400;

struct alignas(4) EB736500D4153720
{
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EB736500D4153720_TypeDefinitionIndex)->GetStaticField(0x7D78, 1);
	}
	::miHoYo::HYG::Entities::Entity FA9AE83B6DA40CCE; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EB736500D4153720__CCTOR_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB736500D4153720_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EB736500D4153720_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EB736500D4153720_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB736500D4153720_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::Entity E2B769389B1340A5()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + EB736500D4153720_E2B769389B1340A5_OFFSET))(this);
	}

	::System::Void A88403DDD8BC1BDE(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EB736500D4153720_A88403DDD8BC1BDE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB736500D4153720_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	/*
	static ::EB736500D4153720 BF310C638E997B43(::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC)
	{
		return ((::EB736500D4153720(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EB736500D4153720_BF310C638E997B43_OFFSET))(A9EB0E1F6B0613AC);
	}
	*/
};
