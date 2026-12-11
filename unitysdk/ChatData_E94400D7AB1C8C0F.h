#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CHATDATA_E94400D7AB1C8C0F_AD97524324286D14_OFFSET UNITYSDK_OFFSET(0xA186A10)
#define CHATDATA_E94400D7AB1C8C0F_B5F641DC956F06B9_OFFSET UNITYSDK_OFFSET(0xA186990)
#define CHATDATA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA186940)
#define CHATDATA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA186980)

inline static constexpr unsigned int ChatData_E94400D7AB1C8C0F_TypeDefinitionIndex = 23994;

class ChatData_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::System::String*>** StaticGet_EE849AB09CFC7E4D()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ChatData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9AB8, 2);
	}
	static ::System::Action_1<::System::String*>** StaticGet_F56E7EE70977B1A5()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ChatData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9AC0, 2);
	}
	static ::ChatData_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::ChatData_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ChatData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9AC8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHATDATA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B5F641DC956F06B9(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_E94400D7AB1C8C0F_B5F641DC956F06B9_OFFSET))(this, EE796DED5AB247FA);
	}

	::System::Void AD97524324286D14(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_E94400D7AB1C8C0F_AD97524324286D14_OFFSET))(this, EE796DED5AB247FA);
	}
};
