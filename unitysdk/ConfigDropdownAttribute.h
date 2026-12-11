#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AttributeAddToType.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define CONFIGDROPDOWNATTRIBUTE_GET_ADDTOTYPE_OFFSET UNITYSDK_OFFSET(0x9D3A820)
#define CONFIGDROPDOWNATTRIBUTE_SET_ADDTOTYPE_OFFSET UNITYSDK_OFFSET(0x9D3A810)
#define CONFIGDROPDOWNATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3A830)

inline static constexpr unsigned int ConfigDropdownAttribute_TypeDefinitionIndex = 22858;

class ConfigDropdownAttribute : public ::System::Attribute
{
public:
	::System::Type* dataType; // 0x10
	::System::String* concatFieldName; // 0x18
	::AttributeAddToType _AddToType_k__BackingField; // 0x20
	::System::Boolean showJumpToBtn; // 0x24
	::System::Boolean isList; // 0x25

	::System::Void _ctor(::System::Type* B622DBBE53D4CFAB, ::System::String* E1771747B7B0C390, ::AttributeAddToType F5E85B11FBB287A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::AttributeAddToType))((::PBYTE)hIl2Cpp + CONFIGDROPDOWNATTRIBUTE__CTOR_OFFSET))(this, B622DBBE53D4CFAB, E1771747B7B0C390, F5E85B11FBB287A9);
	}

	::System::Void set_AddToType(::AttributeAddToType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::AttributeAddToType))((::PBYTE)hIl2Cpp + CONFIGDROPDOWNATTRIBUTE_SET_ADDTOTYPE_OFFSET))(this, E195662459BB85EA);
	}

	::AttributeAddToType get_AddToType()
	{
		return ((::AttributeAddToType(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGDROPDOWNATTRIBUTE_GET_ADDTOTYPE_OFFSET))(this);
	}
};
