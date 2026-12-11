#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessInjectionPoint.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define CUSTOMPOSTPROCESSATTRIBUTE_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14DF6AB0)
#define CUSTOMPOSTPROCESSATTRIBUTE_GET_INJECTIONPOINT_OFFSET UNITYSDK_OFFSET(0x14DF6A80)
#define CUSTOMPOSTPROCESSATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14DF6B40)
#define CUSTOMPOSTPROCESSATTRIBUTE_GET_SHAREINSTANCE_OFFSET UNITYSDK_OFFSET(0x14DF6AA0)
#define CUSTOMPOSTPROCESSATTRIBUTE_SET_INJECTIONPOINT_OFFSET UNITYSDK_OFFSET(0x14DF6B20)
#define CUSTOMPOSTPROCESSATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x14DF6A90)
#define CUSTOMPOSTPROCESSATTRIBUTE_SET_SHAREINSTANCE_OFFSET UNITYSDK_OFFSET(0x14DF6B30)
#define CUSTOMPOSTPROCESSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF6B50)

inline static constexpr unsigned int CustomPostProcessAttribute_TypeDefinitionIndex = 47784;

class CustomPostProcessAttribute : public ::System::Attribute
{
public:
	::System::String* _name_k__BackingField; // 0x10
	::CustomPostProcessInjectionPoint _injectionPoint_k__BackingField; // 0x18
	::System::Boolean _shareInstance_k__BackingField; // 0x1C

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::CustomPostProcessInjectionPoint F1E20E1E48BEBACD, ::System::Boolean FC7F61B470F11583)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::CustomPostProcessInjectionPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F1E20E1E48BEBACD, FC7F61B470F11583);
	}

	::CustomPostProcessInjectionPoint get_injectionPoint()
	{
		return ((::CustomPostProcessInjectionPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE_GET_INJECTIONPOINT_OFFSET))(this);
	}

	::System::Void set_name(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean get_shareInstance()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE_GET_SHAREINSTANCE_OFFSET))(this);
	}

	static ::CustomPostProcessAttribute* GetAttribute(::System::Type* F001312809ED3B48)
	{
		return ((::CustomPostProcessAttribute*(*)(::System::Type*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE_GETATTRIBUTE_OFFSET))(F001312809ED3B48);
	}

	::System::Void set_injectionPoint(::CustomPostProcessInjectionPoint E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::CustomPostProcessInjectionPoint))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE_SET_INJECTIONPOINT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_shareInstance(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE_SET_SHAREINSTANCE_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* get_name()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSATTRIBUTE_GET_NAME_OFFSET))(this);
	}
};
