#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define IMHGEFLDACA_DIMGFNNEFOE_OFFSET UNITYSDK_OFFSET(0x1E54E1B0)
#define IMHGEFLDACA_EHLEBONLJFG_1_OFFSET UNITYSDK_OFFSET(0x1E54E290)

inline static constexpr unsigned int IMHGEFLDACA_TypeDefinitionIndex = 35686;

class IMHGEFLDACA : public ::System::Object
{
public:
	static ::System::Void DIMGFNNEFOE(::System::Action* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + IMHGEFLDACA_DIMGFNNEFOE_OFFSET))(AHNPJOCMLEI);
	}

	static ::System::Void EHLEBONLJFG_1(::System::Action* AHNPJOCMLEI, ::System::String* IBJFIMDAHLF)
	{
		return ((::System::Void(*)(::System::Action*, ::System::String*))((::PBYTE)hIl2Cpp + IMHGEFLDACA_EHLEBONLJFG_1_OFFSET))(AHNPJOCMLEI, IBJFIMDAHLF);
	}
};
