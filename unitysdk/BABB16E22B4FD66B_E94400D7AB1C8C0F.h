#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SyncWorldIncidentRsp; }
namespace System { template <typename T> class Action_1; }

#define BABB16E22B4FD66B_E94400D7AB1C8C0F_B3FA5CA66B349EF7_OFFSET UNITYSDK_OFFSET(0xAA71B40)
#define BABB16E22B4FD66B_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA71AF0)
#define BABB16E22B4FD66B_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAA71B30)

inline static constexpr unsigned int BABB16E22B4FD66B_E94400D7AB1C8C0F_TypeDefinitionIndex = 3917;

class BABB16E22B4FD66B_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::SyncWorldIncidentRsp*>** StaticGet_B583001C800CC60F()
	{
		return (::System::Action_1<::Proto::SyncWorldIncidentRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BABB16E22B4FD66B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAE30, 2);
	}
	static ::BABB16E22B4FD66B_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BABB16E22B4FD66B_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BABB16E22B4FD66B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAE38, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B3FA5CA66B349EF7(::Proto::SyncWorldIncidentRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentRsp*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E94400D7AB1C8C0F_B3FA5CA66B349EF7_OFFSET))(this, B211F7802949BF11);
	}
};
