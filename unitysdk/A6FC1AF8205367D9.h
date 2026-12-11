#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FixedDye/FaceMakeupRequirement.h"

namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define A6FC1AF8205367D9_BA0D52D836AB2DBD_OFFSET UNITYSDK_OFFSET(0x896B850)
#define A6FC1AF8205367D9_FE09212E7775DA8A_OFFSET UNITYSDK_OFFSET(0x896B790)
#define A6FC1AF8205367D9__CTOR_OFFSET UNITYSDK_OFFSET(0x896B840)

inline static constexpr unsigned int A6FC1AF8205367D9_TypeDefinitionIndex = 19920;

struct alignas(8) A6FC1AF8205367D9
{
	::miHoYo::HYG::FixedDye::FaceMakeupRequirement F22BB3A4F8F5ABD7; // 0x10
	::System::UInt32 B097E863EE0FD873; // 0x14
	::miHoYo::HYG::Dyeing::HairAssetData* ABAE046F0FF2CCC1; // 0x18

	::System::Void _ctor(::miHoYo::HYG::FixedDye::FaceMakeupRequirement FBFA8959228472FB, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Dyeing::HairAssetData* F9D47E0FE53DCEE0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FixedDye::FaceMakeupRequirement, ::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*))((::PBYTE)hIl2Cpp + A6FC1AF8205367D9__CTOR_OFFSET))(this, FBFA8959228472FB, A798D77589A1327C, F9D47E0FE53DCEE0);
	}

	/*
	static ::A6FC1AF8205367D9 FE09212E7775DA8A(::miHoYo::HYG::FixedDye::FaceMakeupRequirement FBFA8959228472FB, ::System::UInt32 A798D77589A1327C)
	{
		return ((::A6FC1AF8205367D9(*)(::miHoYo::HYG::FixedDye::FaceMakeupRequirement, ::System::UInt32))((::PBYTE)hIl2Cpp + A6FC1AF8205367D9_FE09212E7775DA8A_OFFSET))(FBFA8959228472FB, A798D77589A1327C);
	}
	*/

	::System::Boolean BA0D52D836AB2DBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A6FC1AF8205367D9_BA0D52D836AB2DBD_OFFSET))(this);
	}
};
