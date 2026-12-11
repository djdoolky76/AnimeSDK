#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElementCollection.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Configuration { class ConfigurationElement; }
namespace System::Net::Configuration { class AuthenticationModuleElement; }

#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x14AEE0A0)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x14AEDEF0)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_CREATENEWELEMENT_OFFSET UNITYSDK_OFFSET(0x14AEE0D0)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_GETELEMENTKEY_OFFSET UNITYSDK_OFFSET(0x14AEE040)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x14AEE010)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14AEDF20)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14AEDF80)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x14AEDFB0)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x14AEDFE0)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x14AEDF50)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x14AEDEC0)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14AEDE90)
#define SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEE070)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int AuthenticationModuleElementCollection_TypeDefinitionIndex = 50571;

	class AuthenticationModuleElementCollection : public ::System::Configuration::ConfigurationElementCollection
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void set_Item(::System::String* E72BDBB74FF9E4A2, ::System::Net::Configuration::AuthenticationModuleElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::Configuration::AuthenticationModuleElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_SET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Void set_Item_1(::System::Int32 A49D34EC4D431153, ::System::Net::Configuration::AuthenticationModuleElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Net::Configuration::AuthenticationModuleElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_SET_ITEM_1_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Net::Configuration::AuthenticationModuleElement* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Net::Configuration::AuthenticationModuleElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Remove(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_REMOVE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 IndexOf(::System::Net::Configuration::AuthenticationModuleElement* BB67C19784D6F00E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::Configuration::AuthenticationModuleElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_INDEXOF_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Remove_1(::System::Net::Configuration::AuthenticationModuleElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::AuthenticationModuleElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_REMOVE_1_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Net::Configuration::AuthenticationModuleElement* get_Item_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Net::Configuration::AuthenticationModuleElement*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_GET_ITEM_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Object* GetElementKey(::System::Configuration::ConfigurationElement* BB67C19784D6F00E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Configuration::ConfigurationElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_GETELEMENTKEY_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void Add(::System::Net::Configuration::AuthenticationModuleElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::AuthenticationModuleElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_ADD_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Configuration::ConfigurationElement* CreateNewElement()
		{
			return ((::System::Configuration::ConfigurationElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_AUTHENTICATIONMODULEELEMENTCOLLECTION_CREATENEWELEMENT_OFFSET))(this);
		}
	};
}
