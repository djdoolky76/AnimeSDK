#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AppraisalPhase.h"
#include "unitysdk/Proto/SceneActivityScheduleStatus.h"
#include "unitysdk/miHoYo/HYG/Entities/AppraisalTableEffectType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/SceneActivity/SceneActivityLogicBase.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/AACA003A0A6D6320.h"

class F836DE5CBA2844D1;
namespace Proto { class SceneActivityAppraisalPlayerInfoChangeNotify; }
namespace Proto { class SceneActivityScheduleNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define B097D07BA1CDA7BE_A1EF4826732C960D_OFFSET UNITYSDK_OFFSET(0xD3B34F0)
#define B097D07BA1CDA7BE_A23D71649C4F8C73_OFFSET UNITYSDK_OFFSET(0xD3B3500)
#define B097D07BA1CDA7BE_A4A0AD219D19E21D_OFFSET UNITYSDK_OFFSET(0xD3B2E20)
#define B097D07BA1CDA7BE_A8FED770DFAD42F1_OFFSET UNITYSDK_OFFSET(0xD3B1600)
#define B097D07BA1CDA7BE_A981A6FA82C19F57_OFFSET UNITYSDK_OFFSET(0xD3B39C0)
#define B097D07BA1CDA7BE_AAF0F8EB38F13A68_OFFSET UNITYSDK_OFFSET(0xD3B1080)
#define B097D07BA1CDA7BE_AFC3750335BCE3A6_OFFSET UNITYSDK_OFFSET(0xD3B20D0)
#define B097D07BA1CDA7BE_B23A63A229CDB3E0_OFFSET UNITYSDK_OFFSET(0xD3B25E0)
#define B097D07BA1CDA7BE_B3913923A0840960_OFFSET UNITYSDK_OFFSET(0xD3B07C0)
#define B097D07BA1CDA7BE_BA1E7786C45E3FAA_OFFSET UNITYSDK_OFFSET(0xD3B4670)
#define B097D07BA1CDA7BE_BAD6DB0143F778BA_OFFSET UNITYSDK_OFFSET(0xD3B1F20)
#define B097D07BA1CDA7BE_BAF7803A09C311A7_OFFSET UNITYSDK_OFFSET(0xD3B1410)
#define B097D07BA1CDA7BE_BBBD1868DB0C6382_OFFSET UNITYSDK_OFFSET(0xD3B3BA0)
#define B097D07BA1CDA7BE_BC98DED0B44CE052_OFFSET UNITYSDK_OFFSET(0xD3B0500)
#define B097D07BA1CDA7BE_BDB7277677577B78_OFFSET UNITYSDK_OFFSET(0xD3B0B90)
#define B097D07BA1CDA7BE_BE6766FDE837912A_OFFSET UNITYSDK_OFFSET(0xD3B1A90)
#define B097D07BA1CDA7BE_BE79EDAA08FA529E_OFFSET UNITYSDK_OFFSET(0xD3B1D40)
#define B097D07BA1CDA7BE_E1FF1C387580E1D9_OFFSET UNITYSDK_OFFSET(0xD3B17E0)
#define B097D07BA1CDA7BE_E4C35A7D9DBCE4BD_OFFSET UNITYSDK_OFFSET(0xD3B3900)
#define B097D07BA1CDA7BE_E6BCC998B3F8646B_OFFSET UNITYSDK_OFFSET(0xD3B3C70)
#define B097D07BA1CDA7BE_E839A2A1D157B1CA_OFFSET UNITYSDK_OFFSET(0xD3B43B0)
#define B097D07BA1CDA7BE_E84C8B3E34698B5A_OFFSET UNITYSDK_OFFSET(0xD3B0A30)
#define B097D07BA1CDA7BE_E886D1D4BB11E5FB_OFFSET UNITYSDK_OFFSET(0xD3B2000)
#define B097D07BA1CDA7BE_F072B12F5DC12A13_OFFSET UNITYSDK_OFFSET(0xD3B0AF0)
#define B097D07BA1CDA7BE_FA617BAD7CBC23EC_OFFSET UNITYSDK_OFFSET(0xD3B0610)
#define B097D07BA1CDA7BE_FD30CE9C63B80C23_OFFSET UNITYSDK_OFFSET(0xD3AFF20)
#define B097D07BA1CDA7BE_FFFDA65021215FA2_OFFSET UNITYSDK_OFFSET(0xD3B2C90)
#define B097D07BA1CDA7BE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD3B3FE0)
#define B097D07BA1CDA7BE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3B3C80)

inline static constexpr unsigned int B097D07BA1CDA7BE_TypeDefinitionIndex = 18289;

class B097D07BA1CDA7BE : public ::miHoYo::HYG::SceneActivity::SceneActivityLogicBase
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::AppraisalTableEffectType>** StaticGet_E30661A2A714CD6B()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::AppraisalTableEffectType>**)Il2CppClass::FromTypeDefinitionIndex(B097D07BA1CDA7BE_TypeDefinitionIndex)->GetStaticField(0x10BF8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::AppraisalTableEffectType, ::System::UInt32>** StaticGet_A8D53FD644017318()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::AppraisalTableEffectType, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B097D07BA1CDA7BE_TypeDefinitionIndex)->GetStaticField(0x10C00, 2);
	}
	static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_E5A9A127F382E86B()
	{
		return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(B097D07BA1CDA7BE_TypeDefinitionIndex)->GetStaticField(0x10C08, 2);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E07F7F098B95BDBC; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::VFXHandle>* AAB1319143471B0F; // 0x40
	::System::Boolean FB734D3F7677EFD4; // 0x48
	::System::Byte _padding0[0x3];
	::Proto::AppraisalPhase E3218411E79B279D; // 0x4C
	::miHoYo::HYG::Entities::Entity AF3EEBCF04654A72; // 0x50

	::System::Void _ctor(::F836DE5CBA2844D1* E2386F05D3AEC6F9, ::System::UInt32 EF961574D7E50379, ::Proto::SceneActivityScheduleStatus F6F4CDE323244E95)
	{
		return ((::System::Void(*)(::PVOID, ::F836DE5CBA2844D1*, ::System::UInt32, ::Proto::SceneActivityScheduleStatus))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE__CTOR_OFFSET))(this, E2386F05D3AEC6F9, EF961574D7E50379, F6F4CDE323244E95);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE__CCTOR_OFFSET))();
	}

	::System::Void FD30CE9C63B80C23(::Proto::SceneActivityAppraisalPlayerInfoChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAppraisalPlayerInfoChangeNotify*))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_FD30CE9C63B80C23_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BAF7803A09C311A7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BAF7803A09C311A7_OFFSET))(this);
	}

	::System::Void A8FED770DFAD42F1(::Proto::AppraisalPhase FEB0BA8C50DDD170, ::Proto::AppraisalPhase A9C5498D42B26088)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppraisalPhase, ::Proto::AppraisalPhase))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_A8FED770DFAD42F1_OFFSET))(this, FEB0BA8C50DDD170, A9C5498D42B26088);
	}

	::System::Void BE6766FDE837912A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BE6766FDE837912A_OFFSET))(this);
	}

	static ::System::Boolean F072B12F5DC12A13(::Proto::AppraisalPhase A141A71F2C4423C9)
	{
		return ((::System::Boolean(*)(::Proto::AppraisalPhase))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_F072B12F5DC12A13_OFFSET))(A141A71F2C4423C9);
	}

	::System::Void BAD6DB0143F778BA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BAD6DB0143F778BA_OFFSET))(this);
	}

	::System::Void E886D1D4BB11E5FB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_E886D1D4BB11E5FB_OFFSET))(this);
	}

	::System::Void B3913923A0840960(::miHoYo::HYG::Entities::AppraisalTableEffectType EF226163A9D7AE1B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AppraisalTableEffectType))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_B3913923A0840960_OFFSET))(this, EF226163A9D7AE1B);
	}

	::System::Void AFC3750335BCE3A6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_AFC3750335BCE3A6_OFFSET))(this);
	}

	::System::Void A1EF4826732C960D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_A1EF4826732C960D_OFFSET))(this);
	}

	::System::Boolean AAF0F8EB38F13A68(::miHoYo::HYG::Entities::Entity B8FFA26302CBA2B9)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_AAF0F8EB38F13A68_OFFSET))(this, B8FFA26302CBA2B9);
	}

	static ::System::Boolean E84C8B3E34698B5A(::Proto::SceneActivityAppraisalPlayerInfoChangeNotify* E05ADB366E3A07DE, ::miHoYo::HYG::Entities::AppraisalTableEffectType EF226163A9D7AE1B)
	{
		return ((::System::Boolean(*)(::Proto::SceneActivityAppraisalPlayerInfoChangeNotify*, ::miHoYo::HYG::Entities::AppraisalTableEffectType))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_E84C8B3E34698B5A_OFFSET))(E05ADB366E3A07DE, EF226163A9D7AE1B);
	}

	::System::Boolean A23D71649C4F8C73(::AACA003A0A6D6320& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::AACA003A0A6D6320&))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_A23D71649C4F8C73_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void E4C35A7D9DBCE4BD(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_E4C35A7D9DBCE4BD_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean BBBD1868DB0C6382(::System::UInt32 A4B2482ACF53D42D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BBBD1868DB0C6382_OFFSET))(this, A4B2482ACF53D42D);
	}

	::System::Void B23A63A229CDB3E0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_B23A63A229CDB3E0_OFFSET))(this);
	}

	::System::Void E6BCC998B3F8646B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_E6BCC998B3F8646B_OFFSET))(this);
	}

	::System::Void E1FF1C387580E1D9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_E1FF1C387580E1D9_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity BC98DED0B44CE052(::System::UInt32 A4B2482ACF53D42D)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BC98DED0B44CE052_OFFSET))(this, A4B2482ACF53D42D);
	}

	::System::Void A4A0AD219D19E21D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_A4A0AD219D19E21D_OFFSET))(this);
	}

	::System::Void FFFDA65021215FA2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_FFFDA65021215FA2_OFFSET))(this);
	}

	::System::Void E839A2A1D157B1CA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_E839A2A1D157B1CA_OFFSET))(this);
	}

	::System::Void A981A6FA82C19F57(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_A981A6FA82C19F57_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BA1E7786C45E3FAA(::Proto::SceneActivityScheduleNotify* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BA1E7786C45E3FAA_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BDB7277677577B78(::System::UInt32 A4B2482ACF53D42D)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BDB7277677577B78_OFFSET))(this, A4B2482ACF53D42D);
	}

	::UnityEngine::GameObject* BE79EDAA08FA529E()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_BE79EDAA08FA529E_OFFSET))(this);
	}

	::System::Boolean FA617BAD7CBC23EC(::System::UInt32 A4B2482ACF53D42D, ::System::UInt32 B6BD4ADAF8ACDCFB, ::System::Single& E9FC7AE7ACE6659D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single&))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_FA617BAD7CBC23EC_OFFSET))(this, A4B2482ACF53D42D, B6BD4ADAF8ACDCFB, E9FC7AE7ACE6659D);
	}
};
