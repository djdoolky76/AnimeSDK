#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/Unity/IL2CPP/CompilerServices/Option_2F634A9D8528A3C3.h"

namespace System { class Object; }

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_GET_OPTION_OFFSET UNITYSDK_OFFSET(0x217E5370)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x217E5390)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_SET_OPTION_OFFSET UNITYSDK_OFFSET(0x217E5380)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x217E53A0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159__CTOR_OFFSET UNITYSDK_OFFSET(0x217E53B0)

namespace Unity::IL2CPP::CompilerServices
{
	inline static constexpr unsigned int Il2CppSetOptionAttribute_BD0B1B4AF164E159_TypeDefinitionIndex = 6977;

	class Il2CppSetOptionAttribute_BD0B1B4AF164E159 : public ::System::Attribute
	{
	public:
		::System::Object* _Value_k__BackingField; // 0x10
		::Unity::IL2CPP::CompilerServices::Option_2F634A9D8528A3C3 _Option_k__BackingField; // 0x18

		::System::Void _ctor(::Unity::IL2CPP::CompilerServices::Option_2F634A9D8528A3C3 option, ::System::Object* value)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::IL2CPP::CompilerServices::Option_2F634A9D8528A3C3, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159__CTOR_OFFSET))(this, option, value);
		}

		::Unity::IL2CPP::CompilerServices::Option_2F634A9D8528A3C3 get_Option()
		{
			return ((::Unity::IL2CPP::CompilerServices::Option_2F634A9D8528A3C3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_GET_OPTION_OFFSET))(this);
		}

		::System::Void set_Option(::Unity::IL2CPP::CompilerServices::Option_2F634A9D8528A3C3 value)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::IL2CPP::CompilerServices::Option_2F634A9D8528A3C3))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_SET_OPTION_OFFSET))(this, value);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Object* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_BD0B1B4AF164E159_SET_VALUE_OFFSET))(this, value);
		}
	};
}
