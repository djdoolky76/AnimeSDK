#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class TransparentWallCtrl; }

#define EC58BE11B519EF75_E94400D7AB1C8C0F_A9BC86C1526E8448_OFFSET UNITYSDK_OFFSET(0x8636640)
#define EC58BE11B519EF75_E94400D7AB1C8C0F_AA19767B9387389B_OFFSET UNITYSDK_OFFSET(0x8636660)
#define EC58BE11B519EF75_E94400D7AB1C8C0F_B1C1652AAF9B54DC_OFFSET UNITYSDK_OFFSET(0x8636680)
#define EC58BE11B519EF75_E94400D7AB1C8C0F_EDB40D51556B5E03_OFFSET UNITYSDK_OFFSET(0x8636610)
#define EC58BE11B519EF75_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x86365E0)
#define EC58BE11B519EF75_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8636600)

inline static constexpr unsigned int EC58BE11B519EF75_E94400D7AB1C8C0F_TypeDefinitionIndex = 233;

class EC58BE11B519EF75_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>** StaticGet_B583001C800CC60F()
	{
		return (::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>**)Il2CppClass::FromTypeDefinitionIndex(EC58BE11B519EF75_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6280, 2);
	}
	static ::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>** StaticGet_FD6DBBBCA1CC7BA5()
	{
		return (::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>**)Il2CppClass::FromTypeDefinitionIndex(EC58BE11B519EF75_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6288, 2);
	}
	static ::EC58BE11B519EF75_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EC58BE11B519EF75_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EC58BE11B519EF75_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6290, 2);
	}
	static ::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>** StaticGet_A8CADA71413DA3F3()
	{
		return (::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>**)Il2CppClass::FromTypeDefinitionIndex(EC58BE11B519EF75_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6298, 2);
	}
	static ::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>** StaticGet_FA5CB05B112F2717()
	{
		return (::System::Action_1<::miHoYo::HYG::TransparentWallCtrl*>**)Il2CppClass::FromTypeDefinitionIndex(EC58BE11B519EF75_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x62A0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EC58BE11B519EF75_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC58BE11B519EF75_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void EDB40D51556B5E03(::miHoYo::HYG::TransparentWallCtrl* A9CDBA3505F5B9E0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TransparentWallCtrl*))((::PBYTE)hIl2Cpp + EC58BE11B519EF75_E94400D7AB1C8C0F_EDB40D51556B5E03_OFFSET))(this, A9CDBA3505F5B9E0);
	}

	::System::Void A9BC86C1526E8448(::miHoYo::HYG::TransparentWallCtrl* A9CDBA3505F5B9E0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TransparentWallCtrl*))((::PBYTE)hIl2Cpp + EC58BE11B519EF75_E94400D7AB1C8C0F_A9BC86C1526E8448_OFFSET))(this, A9CDBA3505F5B9E0);
	}

	::System::Void AA19767B9387389B(::miHoYo::HYG::TransparentWallCtrl* A9CDBA3505F5B9E0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TransparentWallCtrl*))((::PBYTE)hIl2Cpp + EC58BE11B519EF75_E94400D7AB1C8C0F_AA19767B9387389B_OFFSET))(this, A9CDBA3505F5B9E0);
	}

	::System::Void B1C1652AAF9B54DC(::miHoYo::HYG::TransparentWallCtrl* A9CDBA3505F5B9E0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TransparentWallCtrl*))((::PBYTE)hIl2Cpp + EC58BE11B519EF75_E94400D7AB1C8C0F_B1C1652AAF9B54DC_OFFSET))(this, A9CDBA3505F5B9E0);
	}
};
