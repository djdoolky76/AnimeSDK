#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IFPCINJGEFM_FAJBCIGMABN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1167B4A0)

inline static constexpr unsigned int IFPCINJGEFM_FAJBCIGMABN_TypeDefinitionIndex = 83727;

class IFPCINJGEFM_FAJBCIGMABN : public ::System::Object
{
public:
	static ::System::String** StaticGet_OCDCLAANEAL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_FAJBCIGMABN_TypeDefinitionIndex)->GetStaticField(0x40730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFPCINJGEFM_FAJBCIGMABN__CCTOR_OFFSET))();
	}
};
