#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define F4CB2B0335B507EB_E94400D7AB1C8C0F_B60053AD76222D81_OFFSET UNITYSDK_OFFSET(0xA995D40)
#define F4CB2B0335B507EB_E94400D7AB1C8C0F_F7361991B42E275E_OFFSET UNITYSDK_OFFSET(0xA995DD0)
#define F4CB2B0335B507EB_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA995CF0)
#define F4CB2B0335B507EB_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA995D30)

inline static constexpr unsigned int F4CB2B0335B507EB_E94400D7AB1C8C0F_TypeDefinitionIndex = 375;

class F4CB2B0335B507EB_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action** StaticGet_EAA293487248FD19()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(F4CB2B0335B507EB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xADC8, 2);
	}
	static ::System::Action** StaticGet_FFAF0CE8E8524F32()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(F4CB2B0335B507EB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xADD0, 2);
	}
	static ::F4CB2B0335B507EB_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F4CB2B0335B507EB_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F4CB2B0335B507EB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xADD8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B60053AD76222D81()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_E94400D7AB1C8C0F_B60053AD76222D81_OFFSET))(this);
	}

	::System::Void F7361991B42E275E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_E94400D7AB1C8C0F_F7361991B42E275E_OFFSET))(this);
	}
};
