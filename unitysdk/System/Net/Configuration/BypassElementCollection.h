#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElementCollection.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Configuration { class ConfigurationElement; }
namespace System::Net::Configuration { class BypassElement; }

#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x14A879E0)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x14A87AA0)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_CREATENEWELEMENT_OFFSET UNITYSDK_OFFSET(0x14A87890)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GETELEMENTKEY_OFFSET UNITYSDK_OFFSET(0x14A878C0)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x14A879B0)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14A87920)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GET_THROWONDUPLICATE_OFFSET UNITYSDK_OFFSET(0x14A87B00)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14A87AD0)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x14A87950)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x14A87A10)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x14A87980)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x14A87A70)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14A87A40)
#define SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A878F0)

namespace System::Net::Configuration
{
	inline static constexpr unsigned int BypassElementCollection_TypeDefinitionIndex = 50297;

	class BypassElementCollection : public ::System::Configuration::ConfigurationElementCollection
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Configuration::ConfigurationElement* CreateNewElement()
		{
			return ((::System::Configuration::ConfigurationElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_CREATENEWELEMENT_OFFSET))(this);
		}

		::System::Object* GetElementKey(::System::Configuration::ConfigurationElement* BB67C19784D6F00E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Configuration::ConfigurationElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GETELEMENTKEY_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Net::Configuration::BypassElement* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Net::Configuration::BypassElement*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Remove(::System::Net::Configuration::BypassElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::BypassElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_REMOVE_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Net::Configuration::BypassElement* get_Item_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Net::Configuration::BypassElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GET_ITEM_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Add(::System::Net::Configuration::BypassElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Configuration::BypassElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_ADD_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void Remove_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_REMOVE_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Net::Configuration::BypassElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Net::Configuration::BypassElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void set_Item_1(::System::String* E72BDBB74FF9E4A2, ::System::Net::Configuration::BypassElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::Configuration::BypassElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_SET_ITEM_1_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Int32 IndexOf(::System::Net::Configuration::BypassElement* BB67C19784D6F00E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::Configuration::BypassElement*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_INDEXOF_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Boolean get_ThrowOnDuplicate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONFIGURATION_BYPASSELEMENTCOLLECTION_GET_THROWONDUPLICATE_OFFSET))(this);
		}
	};
}
