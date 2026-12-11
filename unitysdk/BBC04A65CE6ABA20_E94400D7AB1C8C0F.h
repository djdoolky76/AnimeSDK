#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BBC04A65CE6ABA20_E94400D7AB1C8C0F_BC2E92E631AC1B4C_OFFSET UNITYSDK_OFFSET(0x887FDF0)
#define BBC04A65CE6ABA20_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x887FDA0)
#define BBC04A65CE6ABA20_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x887FDE0)

inline static constexpr unsigned int BBC04A65CE6ABA20_E94400D7AB1C8C0F_TypeDefinitionIndex = 19470;

class BBC04A65CE6ABA20_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::BBC04A65CE6ABA20_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BBC04A65CE6ABA20_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BBC04A65CE6ABA20_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6B38, 2);
	}
	static ::System::Action_1<::System::String*>** StaticGet_A8CADA71413DA3F3()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BBC04A65CE6ABA20_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6B40, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBC04A65CE6ABA20_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBC04A65CE6ABA20_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void BC2E92E631AC1B4C(::System::String* EF655D5FE5635308)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BBC04A65CE6ABA20_E94400D7AB1C8C0F_BC2E92E631AC1B4C_OFFSET))(this, EF655D5FE5635308);
	}
};
