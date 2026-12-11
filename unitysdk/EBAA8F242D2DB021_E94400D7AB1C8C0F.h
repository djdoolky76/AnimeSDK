#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class GuestNpcTalkRecordRsp; }
namespace Proto { class NpcConfirmGuestRelationRsp; }
namespace System { template <typename T> class Action_1; }

#define EBAA8F242D2DB021_E94400D7AB1C8C0F_A3E0F3C0B6699E04_OFFSET UNITYSDK_OFFSET(0x87948C0)
#define EBAA8F242D2DB021_E94400D7AB1C8C0F_AD315222CFEC3274_OFFSET UNITYSDK_OFFSET(0x87948B0)
#define EBAA8F242D2DB021_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8794860)
#define EBAA8F242D2DB021_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x87948A0)

inline static constexpr unsigned int EBAA8F242D2DB021_E94400D7AB1C8C0F_TypeDefinitionIndex = 19239;

class EBAA8F242D2DB021_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::EBAA8F242D2DB021_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EBAA8F242D2DB021_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EBAA8F242D2DB021_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6680, 2);
	}
	static ::System::Action_1<::Proto::GuestNpcTalkRecordRsp*>** StaticGet_FB6934DF2BB3750F()
	{
		return (::System::Action_1<::Proto::GuestNpcTalkRecordRsp*>**)Il2CppClass::FromTypeDefinitionIndex(EBAA8F242D2DB021_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6688, 2);
	}
	static ::System::Action_1<::Proto::NpcConfirmGuestRelationRsp*>** StaticGet_ADCB5DEC4DDBB44D()
	{
		return (::System::Action_1<::Proto::NpcConfirmGuestRelationRsp*>**)Il2CppClass::FromTypeDefinitionIndex(EBAA8F242D2DB021_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6690, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBAA8F242D2DB021_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAA8F242D2DB021_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void AD315222CFEC3274(::Proto::GuestNpcTalkRecordRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordRsp*))((::PBYTE)hIl2Cpp + EBAA8F242D2DB021_E94400D7AB1C8C0F_AD315222CFEC3274_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A3E0F3C0B6699E04(::Proto::NpcConfirmGuestRelationRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationRsp*))((::PBYTE)hIl2Cpp + EBAA8F242D2DB021_E94400D7AB1C8C0F_A3E0F3C0B6699E04_OFFSET))(this, B211F7802949BF11);
	}
};
