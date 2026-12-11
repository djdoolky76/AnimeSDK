#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendOperateRsp; }
namespace System { template <typename T> class Action_1; }

#define B0C14EACA51DDF53_E94400D7AB1C8C0F_A1DDA5764676E8E5_OFFSET UNITYSDK_OFFSET(0xCAB78C0)
#define B0C14EACA51DDF53_E94400D7AB1C8C0F_BDA0F5011447E9AA_OFFSET UNITYSDK_OFFSET(0xCAB77C0)
#define B0C14EACA51DDF53_E94400D7AB1C8C0F_FC1EAA9E7E4D58C7_OFFSET UNITYSDK_OFFSET(0xCAB79C0)
#define B0C14EACA51DDF53_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCAB7770)
#define B0C14EACA51DDF53_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCAB77B0)

inline static constexpr unsigned int B0C14EACA51DDF53_E94400D7AB1C8C0F_TypeDefinitionIndex = 1628;

class B0C14EACA51DDF53_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::FriendOperateRsp*>** StaticGet_ADCB5DEC4DDBB44D()
	{
		return (::System::Action_1<::Proto::FriendOperateRsp*>**)Il2CppClass::FromTypeDefinitionIndex(B0C14EACA51DDF53_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFFF8, 2);
	}
	static ::B0C14EACA51DDF53_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B0C14EACA51DDF53_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B0C14EACA51DDF53_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10000, 2);
	}
	static ::System::Action_1<::Proto::FriendOperateRsp*>** StaticGet_BA4DC40B8DDFE658()
	{
		return (::System::Action_1<::Proto::FriendOperateRsp*>**)Il2CppClass::FromTypeDefinitionIndex(B0C14EACA51DDF53_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10008, 2);
	}
	static ::System::Action_1<::Proto::FriendOperateRsp*>** StaticGet_BA97B9E1DD4CFD77()
	{
		return (::System::Action_1<::Proto::FriendOperateRsp*>**)Il2CppClass::FromTypeDefinitionIndex(B0C14EACA51DDF53_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10010, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0C14EACA51DDF53_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C14EACA51DDF53_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void BDA0F5011447E9AA(::Proto::FriendOperateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateRsp*))((::PBYTE)hIl2Cpp + B0C14EACA51DDF53_E94400D7AB1C8C0F_BDA0F5011447E9AA_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A1DDA5764676E8E5(::Proto::FriendOperateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateRsp*))((::PBYTE)hIl2Cpp + B0C14EACA51DDF53_E94400D7AB1C8C0F_A1DDA5764676E8E5_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void FC1EAA9E7E4D58C7(::Proto::FriendOperateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateRsp*))((::PBYTE)hIl2Cpp + B0C14EACA51DDF53_E94400D7AB1C8C0F_FC1EAA9E7E4D58C7_OFFSET))(this, B211F7802949BF11);
	}
};
