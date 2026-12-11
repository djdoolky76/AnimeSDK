#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/FishState.h"

class E44271B4D77D0250;
class EC088B01CF183093;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class FishingRod; }

#define A51AE58B6516EBA6_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB883F90)
#define A51AE58B6516EBA6__CTOR_OFFSET UNITYSDK_OFFSET(0xB883F80)

inline static constexpr unsigned int A51AE58B6516EBA6_TypeDefinitionIndex = 9194;

class A51AE58B6516EBA6 : public ::System::Object
{
public:
	::E44271B4D77D0250* F30E8A3E13FF16B6; // 0x10
	::EC088B01CF183093* A9C4D061A842F34B; // 0x18
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A6FCBBE798066B63; // 0x20
	::miHoYo::HYG::Entities::FishingRod* BB2BA87C3261B005; // 0x28
	::System::Single A963D06EA1DB9189; // 0x30
	::System::Int32 B350FBB48C4E9AB5; // 0x34
	::System::Int32 B40C6EB20E7FBBC7; // 0x38
	::System::Boolean F6DC830285BA02D0; // 0x3C
	::System::Boolean B07EA6738E27CB51; // 0x3D
	::System::Boolean A6047E422111D99F; // 0x3E
	::System::Boolean B06AB0D9F0390258; // 0x3F
	::UnityEngine::Vector3 E7435190E32C1D62; // 0x40
	::miHoYo::HYG::Entities::FishState A92D38EFFC0BE1D4; // 0x4C
	::miHoYo::HYG::Entities::Entity F48919B7B5C7AE62; // 0x50
	::System::Single E66746024C653CEE; // 0x60
	::UnityEngine::Vector3 BE5A703DDF047B5F; // 0x64
	::System::Single E0CEF3A909725AB8; // 0x70
	::System::Int32 ACDFE111E033FD49; // 0x74
	::System::Int32 F7A40D1DA1425893; // 0x78
	::System::Single F044FE41519DA10F; // 0x7C
	::System::Int32 E8D0C58518E0DC3D; // 0x80
	::System::Single F5553C98C8880E99; // 0x84
	::System::Single BF013FD690C9E31C; // 0x88
	::System::Boolean F589060A4829B688; // 0x8C
	::System::Boolean A54306AEBC79A9BC; // 0x8D
	::System::Boolean F6C8A269C5A127CD; // 0x8E
	::System::Boolean AFEB59A42B10416F; // 0x8F

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A51AE58B6516EBA6__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A51AE58B6516EBA6_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
