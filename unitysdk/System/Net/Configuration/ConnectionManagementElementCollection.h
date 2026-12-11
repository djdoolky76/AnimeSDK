#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElementCollection.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Configuration { class ConfigurationElement; }
namespace System::Net::Configuration { class ConnectionManagementElement; }

#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x14A15E80)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x14A15F10)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_CREATENEWELEMENT_OFFSET UNITYSDK_OFFSET(0x14A15FD0)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_GETELEMENTKEY_OFFSET UNITYSDK_OFFSET(0x14A15EE0)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x14A15DC0)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14A15D90)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14A15F40)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x14A15EB0)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x14A15F70)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x14A15DF0)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x14A15FA0)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14A15E50)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A15E20)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int ConnectionManagementElementCollection_TypeDefinitionIndex = 49916;

	class ConnectionManagementElementCollection : public ::System::Configuration::ConfigurationElementCollection
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Net::Configuration::ConnectionManagementElement* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Net::Configuration::ConnectionManagementElement*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Net::Configuration::ConnectionManagementElement* get_Item_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Net::Configuration::ConnectionManagementElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_GET_ITEM_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Remove(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_REMOVE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_Item(::System::String* E72BDBB74FF9E4A2, ::System::Net::Configuration::ConnectionManagementElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::Configuration::ConnectionManagementElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_SET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Void Add(::System::Net::Configuration::ConnectionManagementElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::ConnectionManagementElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_ADD_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Object* GetElementKey(::System::Configuration::ConfigurationElement* BB67C19784D6F00E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Configuration::ConfigurationElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_GETELEMENTKEY_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Int32 IndexOf(::System::Net::Configuration::ConnectionManagementElement* BB67C19784D6F00E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::Configuration::ConnectionManagementElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_INDEXOF_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void Remove_1(::System::Net::Configuration::ConnectionManagementElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::ConnectionManagementElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_REMOVE_1_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void set_Item_1(::System::Int32 A49D34EC4D431153, ::System::Net::Configuration::ConnectionManagementElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Net::Configuration::ConnectionManagementElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_SET_ITEM_1_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Configuration::ConfigurationElement* CreateNewElement()
		{
			return ((::System::Configuration::ConfigurationElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTELEMENTCOLLECTION_CREATENEWELEMENT_OFFSET))(this);
		}
	};
}
