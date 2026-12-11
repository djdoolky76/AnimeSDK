#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { class ErrorEventArgs; }

#define ADAE4F8249662D82_E94400D7AB1C8C0F_B2E8F0DA168794D3_OFFSET UNITYSDK_OFFSET(0xD9A29D0)
#define ADAE4F8249662D82_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD9A29A0)
#define ADAE4F8249662D82_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A29C0)

inline static constexpr unsigned int ADAE4F8249662D82_E94400D7AB1C8C0F_TypeDefinitionIndex = 61126;

class ADAE4F8249662D82_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::ADAE4F8249662D82_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::ADAE4F8249662D82_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ADAE4F8249662D82_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x218D0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADAE4F8249662D82_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAE4F8249662D82_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B2E8F0DA168794D3(::System::Object* E0AE31CDB5AC59D6, ::Newtonsoft::Json::Serialization::ErrorEventArgs* B16B01AD73B7A9C7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Serialization::ErrorEventArgs*))((::PBYTE)hIl2Cpp + ADAE4F8249662D82_E94400D7AB1C8C0F_B2E8F0DA168794D3_OFFSET))(this, E0AE31CDB5AC59D6, B16B01AD73B7A9C7);
	}
};
