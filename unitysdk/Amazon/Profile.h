#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_PROFILE_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD5C2310)
#define AMAZON_PROFILE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD5C21D0)
#define AMAZON_PROFILE_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD5C2320)
#define AMAZON_PROFILE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD5C21E0)
#define AMAZON_PROFILE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD5C21F0)
#define AMAZON_PROFILE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5C2330)
#define AMAZON_PROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C21C0)

namespace Amazon
{
	inline static constexpr unsigned int Profile_TypeDefinitionIndex = 41159;

	class Profile : public ::System::Object
	{
	public:
		::System::String* location; // 0x10
		::System::String* _Name_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::String* B0245D0B3C71F0A1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_PROFILE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, B0245D0B3C71F0A1);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_PROFILE__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_PROFILE_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_PROFILE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_PROFILE_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Location()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_PROFILE_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_Location(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_PROFILE_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
