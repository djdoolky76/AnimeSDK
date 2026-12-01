#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FPFBCOMELAB;
namespace Foundation { template <typename T> class ObjectPool_1; }

#define NEOFNEDJHIE_AKKBEDHMLKB_OFFSET UNITYSDK_OFFSET(0x16199E80)
#define NEOFNEDJHIE_ALPLKEFCFAE_OFFSET UNITYSDK_OFFSET(0x16199F20)
#define NEOFNEDJHIE_CEGFEOKFBAA_OFFSET UNITYSDK_OFFSET(0x16199F90)
#define NEOFNEDJHIE_HCEHGMLFIBD_OFFSET UNITYSDK_OFFSET(0x16199DD0)
#define NEOFNEDJHIE_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x16199D20)
#define NEOFNEDJHIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16199C50)
#define NEOFNEDJHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x16199C40)

inline static constexpr unsigned int NEOFNEDJHIE_TypeDefinitionIndex = 76093;

class NEOFNEDJHIE : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::FPFBCOMELAB*>** StaticGet_AALNMFNKIHC()
	{
		return (::Foundation::ObjectPool_1<::FPFBCOMELAB*>**)Il2CppClass::FromTypeDefinitionIndex(NEOFNEDJHIE_TypeDefinitionIndex)->GetStaticField(0x4FDC0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOFNEDJHIE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEOFNEDJHIE__CCTOR_OFFSET))();
	}

	static ::System::Void HGIACFPEPKO(::FPFBCOMELAB* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::FPFBCOMELAB*))((::PBYTE)hIl2Cpp + NEOFNEDJHIE_HGIACFPEPKO_OFFSET))(KDGLIEKCDJB);
	}

	static ::System::Void HCEHGMLFIBD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEOFNEDJHIE_HCEHGMLFIBD_OFFSET))();
	}

	static ::System::Void AKKBEDHMLKB(::FPFBCOMELAB* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::FPFBCOMELAB*))((::PBYTE)hIl2Cpp + NEOFNEDJHIE_AKKBEDHMLKB_OFFSET))(KDGLIEKCDJB);
	}

	static ::FPFBCOMELAB* ALPLKEFCFAE()
	{
		return ((::FPFBCOMELAB*(*)())((::PBYTE)hIl2Cpp + NEOFNEDJHIE_ALPLKEFCFAE_OFFSET))();
	}

	static ::FPFBCOMELAB* CEGFEOKFBAA()
	{
		return ((::FPFBCOMELAB*(*)())((::PBYTE)hIl2Cpp + NEOFNEDJHIE_CEGFEOKFBAA_OFFSET))();
	}
};
