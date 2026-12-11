#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class DyeFurnitureRsp; }
namespace System { template <typename T> class Action_1; }

#define E00B08D5FFCAA342_E94400D7AB1C8C0F_B9C3DD7633CA1FC5_OFFSET UNITYSDK_OFFSET(0xBB0FCD0)
#define E00B08D5FFCAA342_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB0FC80)
#define E00B08D5FFCAA342_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBB0FCC0)

inline static constexpr unsigned int E00B08D5FFCAA342_E94400D7AB1C8C0F_TypeDefinitionIndex = 9926;

class E00B08D5FFCAA342_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E00B08D5FFCAA342_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E00B08D5FFCAA342_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E00B08D5FFCAA342_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCEA0, 2);
	}
	static ::System::Action_1<::Proto::DyeFurnitureRsp*>** StaticGet_F62B5E10F1FB047F()
	{
		return (::System::Action_1<::Proto::DyeFurnitureRsp*>**)Il2CppClass::FromTypeDefinitionIndex(E00B08D5FFCAA342_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCEA8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E00B08D5FFCAA342_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00B08D5FFCAA342_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B9C3DD7633CA1FC5(::Proto::DyeFurnitureRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureRsp*))((::PBYTE)hIl2Cpp + E00B08D5FFCAA342_E94400D7AB1C8C0F_B9C3DD7633CA1FC5_OFFSET))(this, B211F7802949BF11);
	}
};
