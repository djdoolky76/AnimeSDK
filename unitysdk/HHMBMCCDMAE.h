#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { template <typename T> class ObjectPool_1; }

#define HHMBMCCDMAE_EKCHHDCILAG_OFFSET UNITYSDK_OFFSET(0x1A3F78B0)
#define HHMBMCCDMAE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1A3F7800)
#define HHMBMCCDMAE_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x1A3F76F0)
#define HHMBMCCDMAE_IDCILJNIKFK_OFFSET UNITYSDK_OFFSET(0x1A3F7600)
#define HHMBMCCDMAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A3F7650)
#define HHMBMCCDMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F75B0)

inline static constexpr unsigned int HHMBMCCDMAE_TypeDefinitionIndex = 49296;

class HHMBMCCDMAE : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::HHMBMCCDMAE*>** StaticGet_NNPNBMJGEOI()
	{
		return (::Foundation::ObjectPool_1<::HHMBMCCDMAE*>**)Il2CppClass::FromTypeDefinitionIndex(HHMBMCCDMAE_TypeDefinitionIndex)->GetStaticField(0x53FE0);
	}
	::System::Boolean DCEBMCAJONC; // 0x10
	::System::Boolean LLEGEJCPDON; // 0x11
	::System::Boolean BFLFIBLPFFA; // 0x12

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBMCCDMAE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHMBMCCDMAE__CCTOR_OFFSET))();
	}

	::System::Void IDCILJNIKFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBMCCDMAE_IDCILJNIKFK_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBMCCDMAE_HGIACFPEPKO_OFFSET))(this);
	}

	static ::HHMBMCCDMAE* FCMCFAJKCED()
	{
		return ((::HHMBMCCDMAE*(*)())((::PBYTE)hIl2Cpp + HHMBMCCDMAE_FCMCFAJKCED_OFFSET))();
	}

	static ::HHMBMCCDMAE* EKCHHDCILAG()
	{
		return ((::HHMBMCCDMAE*(*)())((::PBYTE)hIl2Cpp + HHMBMCCDMAE_EKCHHDCILAG_OFFSET))();
	}
};
