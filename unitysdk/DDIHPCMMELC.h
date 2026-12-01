#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBAKIFAABPH;
class PLLELFHEFIP;
namespace Foundation { template <typename T> class ObjectPoolOfReusable_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DDIHPCMMELC_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x196367B0)
#define DDIHPCMMELC_JADLMGEDMAK_OFFSET UNITYSDK_OFFSET(0x196365F0)
#define DDIHPCMMELC_PBKCOHEANJE_OFFSET UNITYSDK_OFFSET(0x19636670)
#define DDIHPCMMELC__CCTOR_OFFSET UNITYSDK_OFFSET(0x196364E0)

inline static constexpr unsigned int DDIHPCMMELC_TypeDefinitionIndex = 79122;

class DDIHPCMMELC : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::NBAKIFAABPH*>** StaticGet_ONNPLLHHKON()
	{
		return (::System::Collections::Generic::HashSet_1<::NBAKIFAABPH*>**)Il2CppClass::FromTypeDefinitionIndex(DDIHPCMMELC_TypeDefinitionIndex)->GetStaticField(0x4D700);
	}
	static ::Foundation::ObjectPoolOfReusable_1<::NBAKIFAABPH*>** StaticGet_AABMBPNNDFO()
	{
		return (::Foundation::ObjectPoolOfReusable_1<::NBAKIFAABPH*>**)Il2CppClass::FromTypeDefinitionIndex(DDIHPCMMELC_TypeDefinitionIndex)->GetStaticField(0x4D708);
	}
	static ::PLLELFHEFIP** StaticGet_BHKLNICLOMJ()
	{
		return (::PLLELFHEFIP**)Il2CppClass::FromTypeDefinitionIndex(DDIHPCMMELC_TypeDefinitionIndex)->GetStaticField(0x4D710);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDIHPCMMELC__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::NBAKIFAABPH*>* JADLMGEDMAK()
	{
		return ((::System::Collections::Generic::HashSet_1<::NBAKIFAABPH*>*(*)())((::PBYTE)hIl2Cpp + DDIHPCMMELC_JADLMGEDMAK_OFFSET))();
	}

	static ::NBAKIFAABPH* PBKCOHEANJE()
	{
		return ((::NBAKIFAABPH*(*)())((::PBYTE)hIl2Cpp + DDIHPCMMELC_PBKCOHEANJE_OFFSET))();
	}

	static ::System::Void HGIACFPEPKO(::NBAKIFAABPH* PPHNOIHKJKM)
	{
		return ((::System::Void(*)(::NBAKIFAABPH*))((::PBYTE)hIl2Cpp + DDIHPCMMELC_HGIACFPEPKO_OFFSET))(PPHNOIHKJKM);
	}
};
