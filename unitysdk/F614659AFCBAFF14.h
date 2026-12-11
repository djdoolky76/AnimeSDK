#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace Proto { class DynamicCreateEntityNotify; }
namespace Proto { class DynamicCreateEntityRsp; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class SelectPosLogic; }

#define F614659AFCBAFF14_A2B1787241F52DF8_OFFSET UNITYSDK_OFFSET(0xA6E9910)
#define F614659AFCBAFF14_AC375CD85F5749F2_OFFSET UNITYSDK_OFFSET(0xA6EA2A0)
#define F614659AFCBAFF14_BA1A2CD82714B552_OFFSET UNITYSDK_OFFSET(0xA6E92E0)
#define F614659AFCBAFF14_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA6E8EF0)
#define F614659AFCBAFF14_E09A18AF1926B508_OFFSET UNITYSDK_OFFSET(0xA6EA5B0)
#define F614659AFCBAFF14_E2AD1DDA9D682A03_OFFSET UNITYSDK_OFFSET(0xA6E8CD0)
#define F614659AFCBAFF14_E2F3B913B9B9B372_OFFSET UNITYSDK_OFFSET(0xA6EA350)
#define F614659AFCBAFF14_E534F0C5E6531A77_1_OFFSET UNITYSDK_OFFSET(0xA6E9E90)
#define F614659AFCBAFF14_E534F0C5E6531A77_OFFSET UNITYSDK_OFFSET(0xA6E9D90)
#define F614659AFCBAFF14_E60C663325CF3B6F_OFFSET UNITYSDK_OFFSET(0xA6E9B90)
#define F614659AFCBAFF14_E66D1FB18C809813_OFFSET UNITYSDK_OFFSET(0xA6E89C0)
#define F614659AFCBAFF14_E93E0085093FFADE_OFFSET UNITYSDK_OFFSET(0xA6E90D0)
#define F614659AFCBAFF14_F80EC068BE74A6FF_OFFSET UNITYSDK_OFFSET(0xA6E89D0)
#define F614659AFCBAFF14_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA6EA7D0)
#define F614659AFCBAFF14__CTOR_OFFSET UNITYSDK_OFFSET(0xA6EA990)

inline static constexpr unsigned int F614659AFCBAFF14_TypeDefinitionIndex = 25756;

class F614659AFCBAFF14 : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::miHoYo::HYG::DataSharing::ConfigVarContext** StaticGet_B5608210841B60D9()
	{
		return (::miHoYo::HYG::DataSharing::ConfigVarContext**)Il2CppClass::FromTypeDefinitionIndex(F614659AFCBAFF14_TypeDefinitionIndex)->GetStaticField(0xA7E0, 2);
	}
	// static const ::System::Int32 A726FAD4EE76FF6E = 0x5; // 0x0
	// static const ::System::UInt32 AA6F234067BE4A28 = 0x2; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* E46D3BDD7DA22230; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F614659AFCBAFF14__CTOR_OFFSET))(this);
	}

	::System::Void E66D1FB18C809813(::System::Int32 BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E66D1FB18C809813_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F80EC068BE74A6FF(::Proto::DynamicCreateEntityNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityNotify*))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_F80EC068BE74A6FF_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E01ABC239F0E88C1_OFFSET))(this);
	}

	::UnityEngine::Vector3 E93E0085093FFADE(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt32 B568C60B4E7C585A, ::System::UInt32& A49D34EC4D431153)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E93E0085093FFADE_OFFSET))(this, E15E6FFE3340D730, B568C60B4E7C585A, A49D34EC4D431153);
	}

	::System::Void E2AD1DDA9D682A03()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E2AD1DDA9D682A03_OFFSET))(this);
	}

	::System::Boolean BA1A2CD82714B552(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt32 B568C60B4E7C585A, ::miHoYo::HYG::Entities::SelectPosLogic* EF54D01AEC47DF08, ::UnityEngine::Vector3& E9B0D312D0999C8E)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::System::UInt32, ::miHoYo::HYG::Entities::SelectPosLogic*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_BA1A2CD82714B552_OFFSET))(this, E15E6FFE3340D730, B568C60B4E7C585A, EF54D01AEC47DF08, E9B0D312D0999C8E);
	}

	::System::Void E534F0C5E6531A77(::System::UInt32 B568C60B4E7C585A, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::UInt32 E281047B5EC43113)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E534F0C5E6531A77_OFFSET))(this, B568C60B4E7C585A, E9B0D312D0999C8E, E281047B5EC43113);
	}

	::System::Void AC375CD85F5749F2(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_AC375CD85F5749F2_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E2F3B913B9B9B372(::Proto::DynamicCreateEntityRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityRsp*))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E2F3B913B9B9B372_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void A2B1787241F52DF8(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt32 B568C60B4E7C585A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::System::UInt32))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_A2B1787241F52DF8_OFFSET))(this, E15E6FFE3340D730, B568C60B4E7C585A);
	}

	::UnityEngine::Vector3 E09A18AF1926B508(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt32 B568C60B4E7C585A, ::System::UInt32 E722659EB5FE6065, ::System::UInt32& A49D34EC4D431153)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::System::UInt32, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E09A18AF1926B508_OFFSET))(this, E15E6FFE3340D730, B568C60B4E7C585A, E722659EB5FE6065, A49D34EC4D431153);
	}

	::UnityEngine::Vector3 E60C663325CF3B6F(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E60C663325CF3B6F_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Void E534F0C5E6531A77_1(::System::UInt32 B568C60B4E7C585A, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::UInt32 E281047B5EC43113, ::System::Boolean A09319D6DE1A6E19)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F614659AFCBAFF14_E534F0C5E6531A77_1_OFFSET))(this, B568C60B4E7C585A, E9B0D312D0999C8E, E281047B5EC43113, A09319D6DE1A6E19);
	}
};
