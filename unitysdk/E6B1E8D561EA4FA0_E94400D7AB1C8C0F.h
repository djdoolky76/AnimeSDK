#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeStationSouvenirRsp; }
namespace System { template <typename T> class Action_1; }

#define E6B1E8D561EA4FA0_E94400D7AB1C8C0F_AD1651D98CED0EA4_OFFSET UNITYSDK_OFFSET(0xBBA4450)
#define E6B1E8D561EA4FA0_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBA4400)
#define E6B1E8D561EA4FA0_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA4440)

inline static constexpr unsigned int E6B1E8D561EA4FA0_E94400D7AB1C8C0F_TypeDefinitionIndex = 10159;

class E6B1E8D561EA4FA0_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::TakeStationSouvenirRsp*>** StaticGet_B196A8D901E6932D()
	{
		return (::System::Action_1<::Proto::TakeStationSouvenirRsp*>**)Il2CppClass::FromTypeDefinitionIndex(E6B1E8D561EA4FA0_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD100, 2);
	}
	static ::E6B1E8D561EA4FA0_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E6B1E8D561EA4FA0_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E6B1E8D561EA4FA0_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD108, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E6B1E8D561EA4FA0_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B1E8D561EA4FA0_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void AD1651D98CED0EA4(::Proto::TakeStationSouvenirRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirRsp*))((::PBYTE)hIl2Cpp + E6B1E8D561EA4FA0_E94400D7AB1C8C0F_AD1651D98CED0EA4_OFFSET))(this, B211F7802949BF11);
	}
};
