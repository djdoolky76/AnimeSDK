#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class GFGLPJPJPHG;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AHKDPHDMCML_DLBEADGFEDL_OFFSET UNITYSDK_OFFSET(0x14B1E7C0)
#define AHKDPHDMCML_FOFDDELLHIN_OFFSET UNITYSDK_OFFSET(0x14B1E9A0)
#define AHKDPHDMCML_MBNFEKLCHJD_OFFSET UNITYSDK_OFFSET(0x14B1ED30)

inline static constexpr unsigned int AHKDPHDMCML_TypeDefinitionIndex = 90919;

class AHKDPHDMCML : public ::System::Object
{
public:
	static ::System::Boolean DLBEADGFEDL(::MFGAHCEBGLE* MHADLIAJLNE)
	{
		return ((::System::Boolean(*)(::MFGAHCEBGLE*))((::PBYTE)hIl2Cpp + AHKDPHDMCML_DLBEADGFEDL_OFFSET))(MHADLIAJLNE);
	}

	static ::System::Void FOFDDELLHIN(::UnityEngine::Vector3 NHBINEMJGFD, ::MFGAHCEBGLE* MHADLIAJLNE, ::DKDEPLEBEDP* ELOAPDIMMPP, ::BCELJLLOAFK* DDOLAPJDGPB, ::HHNMCKBIJAE* JOAAFHNJDAN, ::System::Single ABDKIJLMDJG)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::MFGAHCEBGLE*, ::DKDEPLEBEDP*, ::BCELJLLOAFK*, ::HHNMCKBIJAE*, ::System::Single))((::PBYTE)hIl2Cpp + AHKDPHDMCML_FOFDDELLHIN_OFFSET))(NHBINEMJGFD, MHADLIAJLNE, ELOAPDIMMPP, DDOLAPJDGPB, JOAAFHNJDAN, ABDKIJLMDJG);
	}

	static ::System::Void MBNFEKLCHJD(::UnityEngine::Vector3& DPMGKOELAAK, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* OGIAPBMJCMO, ::GFGLPJPJPHG* ACGECFKLJIL)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::GFGLPJPJPHG*))((::PBYTE)hIl2Cpp + AHKDPHDMCML_MBNFEKLCHJD_OFFSET))(DPMGKOELAAK, OGIAPBMJCMO, ACGECFKLJIL);
	}
};
