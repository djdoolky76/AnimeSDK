#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEEPHKLKPAJ.h"
#include "unitysdk/System/Object.h"

#define PNMLDLAHMPI_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1F95F310)
#define PNMLDLAHMPI_JNKHEBLNCKE_OFFSET UNITYSDK_OFFSET(0x1F95F260)
#define PNMLDLAHMPI_ONMGKELJEKE_OFFSET UNITYSDK_OFFSET(0x1F95F2C0)

inline static constexpr unsigned int PNMLDLAHMPI_TypeDefinitionIndex = 49360;

class PNMLDLAHMPI : public ::System::Object
{
public:
	static ::FEEPHKLKPAJ* StaticGet_IAAHPOBAFDP()
	{
		return (::FEEPHKLKPAJ*)Il2CppClass::FromTypeDefinitionIndex(PNMLDLAHMPI_TypeDefinitionIndex)->GetStaticField(0x138A0);
	}

	static ::System::Void JNKHEBLNCKE(::FEEPHKLKPAJ HGOGEJEAELE, ::System::Boolean KDJKMAEFEGD)
	{
		return ((::System::Void(*)(::FEEPHKLKPAJ, ::System::Boolean))((::PBYTE)hIl2Cpp + PNMLDLAHMPI_JNKHEBLNCKE_OFFSET))(HGOGEJEAELE, KDJKMAEFEGD);
	}

	static ::System::Boolean ONMGKELJEKE(::FEEPHKLKPAJ HGOGEJEAELE)
	{
		return ((::System::Boolean(*)(::FEEPHKLKPAJ))((::PBYTE)hIl2Cpp + PNMLDLAHMPI_ONMGKELJEKE_OFFSET))(HGOGEJEAELE);
	}

	static ::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNMLDLAHMPI_ILENMDENOMI_OFFSET))();
	}
};
