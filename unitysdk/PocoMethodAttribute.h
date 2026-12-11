#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define POCOMETHODATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xA25B1E0)
#define POCOMETHODATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xA25B1C0)
#define POCOMETHODATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xA25B1D0)

inline static constexpr unsigned int PocoMethodAttribute_TypeDefinitionIndex = 24300;

class PocoMethodAttribute : public ::System::Attribute
{
public:
	::System::String* _Name_k__BackingField; // 0x10

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + POCOMETHODATTRIBUTE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Void set_Name(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + POCOMETHODATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* get_Name()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCOMETHODATTRIBUTE_GET_NAME_OFFSET))(this);
	}
};
