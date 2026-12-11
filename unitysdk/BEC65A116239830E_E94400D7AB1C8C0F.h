#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BEC65A116239830E_E94400D7AB1C8C0F_FBFD9E00A65BE2FF_OFFSET UNITYSDK_OFFSET(0xBEA1950)
#define BEC65A116239830E_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBEA1900)
#define BEC65A116239830E_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA1940)

inline static constexpr unsigned int BEC65A116239830E_E94400D7AB1C8C0F_TypeDefinitionIndex = 11025;

class BEC65A116239830E_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action** StaticGet_FA0A775D6A0363AC()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BEC65A116239830E_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD2D8, 2);
	}
	static ::BEC65A116239830E_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BEC65A116239830E_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BEC65A116239830E_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD2E0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEC65A116239830E_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEC65A116239830E_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void FBFD9E00A65BE2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEC65A116239830E_E94400D7AB1C8C0F_FBFD9E00A65BE2FF_OFFSET))(this);
	}
};
