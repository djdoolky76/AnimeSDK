#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAudioPlayMode.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A3A36E8115465C6E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD13ED00)
#define A3A36E8115465C6E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD13F060)
#define A3A36E8115465C6E_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD13EB50)
#define A3A36E8115465C6E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD13F360)
#define A3A36E8115465C6E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD13FFB0)
#define A3A36E8115465C6E_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xD13EF90)
#define A3A36E8115465C6E__CCTOR_OFFSET UNITYSDK_OFFSET(0xD13ECE0)

inline static constexpr unsigned int A3A36E8115465C6E_TypeDefinitionIndex = 17412;

struct alignas(4) A3A36E8115465C6E
{
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A3A36E8115465C6E_TypeDefinitionIndex)->GetStaticField(0x91E8, 1);
	}
	::System::UInt32 E3BF4C26ECF49605; // 0x10
	::miHoYo::HYG::Entities::EntityAudioPlayMode B03CD52C6E314C5C; // 0x14
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x18
	::UnityEngine::Vector3 BBA92D5EF22BBDBA; // 0x24
	::System::UInt32 BB4699690021DD6E; // 0x30
	::System::UInt32 F43678A5AD7B616C; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A3A36E8115465C6E__CCTOR_OFFSET))();
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A3A36E8115465C6E_BF237D71814E0515_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A3A36E8115465C6E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	/*
	::A3A36E8115465C6E FB954081520CF0B4()
	{
		return ((::A3A36E8115465C6E(*)(::PVOID))((::PBYTE)hIl2Cpp + A3A36E8115465C6E_FB954081520CF0B4_OFFSET))(this);
	}
	*/

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A3A36E8115465C6E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A3A36E8115465C6E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A3A36E8115465C6E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
