#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UseDestructibleHandheldItemRsp; }
namespace System { template <typename T> class Action_1; }

#define B2D1996F175A6A97_E94400D7AB1C8C0F_FC3526764E021388_OFFSET UNITYSDK_OFFSET(0xCDFA9A0)
#define B2D1996F175A6A97_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDFA950)
#define B2D1996F175A6A97_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCDFA990)

inline static constexpr unsigned int B2D1996F175A6A97_E94400D7AB1C8C0F_TypeDefinitionIndex = 16365;

class B2D1996F175A6A97_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::B2D1996F175A6A97_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B2D1996F175A6A97_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B2D1996F175A6A97_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10338, 2);
	}
	static ::System::Action_1<::Proto::UseDestructibleHandheldItemRsp*>** StaticGet_A8CADA71413DA3F3()
	{
		return (::System::Action_1<::Proto::UseDestructibleHandheldItemRsp*>**)Il2CppClass::FromTypeDefinitionIndex(B2D1996F175A6A97_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10340, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2D1996F175A6A97_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2D1996F175A6A97_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void FC3526764E021388(::Proto::UseDestructibleHandheldItemRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemRsp*))((::PBYTE)hIl2Cpp + B2D1996F175A6A97_E94400D7AB1C8C0F_FC3526764E021388_OFFSET))(this, B211F7802949BF11);
	}
};
