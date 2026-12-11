#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ACF55E0D527FF1DB_E94400D7AB1C8C0F_A6CBB04F6937F387_OFFSET UNITYSDK_OFFSET(0xB92CE30)
#define ACF55E0D527FF1DB_E94400D7AB1C8C0F_B6316EB3B731DE22_OFFSET UNITYSDK_OFFSET(0xB92CE40)
#define ACF55E0D527FF1DB_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB92CDE0)
#define ACF55E0D527FF1DB_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB92CE20)

inline static constexpr unsigned int ACF55E0D527FF1DB_E94400D7AB1C8C0F_TypeDefinitionIndex = 9475;

class ACF55E0D527FF1DB_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::ACF55E0D527FF1DB_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::ACF55E0D527FF1DB_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCD08, 2);
	}
	static ::System::Action** StaticGet_BED9D31E4E5484DC()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCD10, 2);
	}
	static ::System::Action** StaticGet_A298B75142582A95()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCD18, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void A6CBB04F6937F387()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E94400D7AB1C8C0F_A6CBB04F6937F387_OFFSET))(this);
	}

	::System::Void B6316EB3B731DE22()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E94400D7AB1C8C0F_B6316EB3B731DE22_OFFSET))(this);
	}
};
