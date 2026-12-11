#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define ANIMANCER_DEFAULTVALUEATTRIBUTE_GET_PRIMARY_OFFSET UNITYSDK_OFFSET(0x61C19E0)
#define ANIMANCER_DEFAULTVALUEATTRIBUTE_GET_SECONDARY_OFFSET UNITYSDK_OFFSET(0x61C19D0)
#define ANIMANCER_DEFAULTVALUEATTRIBUTE_SET_PRIMARY_OFFSET UNITYSDK_OFFSET(0x61C1A30)
#define ANIMANCER_DEFAULTVALUEATTRIBUTE_SET_SECONDARY_OFFSET UNITYSDK_OFFSET(0x61C1A40)
#define ANIMANCER_DEFAULTVALUEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61C1970)
#define ANIMANCER_DEFAULTVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C19F0)

namespace Animancer
{
	inline static constexpr unsigned int DefaultValueAttribute_TypeDefinitionIndex = 58096;

	class DefaultValueAttribute : public ::System::Attribute
	{
	public:
		::System::Object* _Primary_k__BackingField; // 0x10
		::System::Object* _Secondary_k__BackingField; // 0x18

		::System::Void _ctor(::System::Object* BE2B17FD9D3F6E7E, ::System::Object* FE9A0925ED3D5429)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTVALUEATTRIBUTE__CTOR_OFFSET))(this, BE2B17FD9D3F6E7E, FE9A0925ED3D5429);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTVALUEATTRIBUTE__CTOR_1_OFFSET))(this);
		}

		::System::Object* get_Secondary()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTVALUEATTRIBUTE_GET_SECONDARY_OFFSET))(this);
		}

		::System::Object* get_Primary()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTVALUEATTRIBUTE_GET_PRIMARY_OFFSET))(this);
		}

		::System::Void set_Primary(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTVALUEATTRIBUTE_SET_PRIMARY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Secondary(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_DEFAULTVALUEATTRIBUTE_SET_SECONDARY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
