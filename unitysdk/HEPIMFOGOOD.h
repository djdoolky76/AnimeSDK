#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJDNPIHNHAG;
class GDOMEGBODEL;
class IAPACMAKGAN;
class MMBCLOINFHK;
class OFFKOBMAOPE;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define HEPIMFOGOOD_BLDNEMAALEO_OFFSET UNITYSDK_OFFSET(0x2102E910)
#define HEPIMFOGOOD_GBNFDJBCPKF_OFFSET UNITYSDK_OFFSET(0x2102F110)
#define HEPIMFOGOOD_GDGOOIHLDJE_OFFSET UNITYSDK_OFFSET(0x2102F440)
#define HEPIMFOGOOD_OKCNLFFGBLO_OFFSET UNITYSDK_OFFSET(0x2102E990)
#define HEPIMFOGOOD_ONCBBIHOHLJ_OFFSET UNITYSDK_OFFSET(0x2102DEB0)
#define HEPIMFOGOOD_ONJNMKDNCBL_OFFSET UNITYSDK_OFFSET(0x2102E6B0)
#define HEPIMFOGOOD_PMCGMCOEFBK_OFFSET UNITYSDK_OFFSET(0x2102FC00)
#define HEPIMFOGOOD__CCTOR_OFFSET UNITYSDK_OFFSET(0x2102DD60)

inline static constexpr unsigned int HEPIMFOGOOD_TypeDefinitionIndex = 30016;

class HEPIMFOGOOD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>** StaticGet_NFBHPKPKBBP()
	{
		return (::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>**)Il2CppClass::FromTypeDefinitionIndex(HEPIMFOGOOD_TypeDefinitionIndex)->GetStaticField(0x26FE0);
	}
	static ::System::Collections::Generic::List_1<::MMBCLOINFHK*>** StaticGet_KMPHNIIFLNH()
	{
		return (::System::Collections::Generic::List_1<::MMBCLOINFHK*>**)Il2CppClass::FromTypeDefinitionIndex(HEPIMFOGOOD_TypeDefinitionIndex)->GetStaticField(0x26FE8);
	}
	static ::System::Collections::Generic::List_1<::MMBCLOINFHK*>** StaticGet_DIHPOAAEOLB()
	{
		return (::System::Collections::Generic::List_1<::MMBCLOINFHK*>**)Il2CppClass::FromTypeDefinitionIndex(HEPIMFOGOOD_TypeDefinitionIndex)->GetStaticField(0x26FF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEPIMFOGOOD__CCTOR_OFFSET))();
	}

	static ::System::Boolean ONCBBIHOHLJ(::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + HEPIMFOGOOD_ONCBBIHOHLJ_OFFSET))(HNMJIJFIGII);
	}

	static ::MMBCLOINFHK* ONJNMKDNCBL(::DJDNPIHNHAG* NHKAHICEHFJ, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>* NFBHPKPKBBP)
	{
		return ((::MMBCLOINFHK*(*)(::DJDNPIHNHAG*, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>*))((::PBYTE)hIl2Cpp + HEPIMFOGOOD_ONJNMKDNCBL_OFFSET))(NHKAHICEHFJ, NFBHPKPKBBP);
	}

	static ::System::Collections::Generic::List_1<::MMBCLOINFHK*>* BLDNEMAALEO()
	{
		return ((::System::Collections::Generic::List_1<::MMBCLOINFHK*>*(*)())((::PBYTE)hIl2Cpp + HEPIMFOGOOD_BLDNEMAALEO_OFFSET))();
	}

	static ::MMBCLOINFHK* OKCNLFFGBLO(::OFFKOBMAOPE* BNAOJLILEBC, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII)
	{
		return ((::MMBCLOINFHK*(*)(::OFFKOBMAOPE*, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + HEPIMFOGOOD_OKCNLFFGBLO_OFFSET))(BNAOJLILEBC, HNMJIJFIGII);
	}

	static ::System::Boolean GDGOOIHLDJE(::OFFKOBMAOPE* BNAOJLILEBC, ::GDOMEGBODEL* LOMMGMOAHPB, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>* NFBHPKPKBBP)
	{
		return ((::System::Boolean(*)(::OFFKOBMAOPE*, ::GDOMEGBODEL*, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>*))((::PBYTE)hIl2Cpp + HEPIMFOGOOD_GDGOOIHLDJE_OFFSET))(BNAOJLILEBC, LOMMGMOAHPB, NFBHPKPKBBP);
	}

	static ::MMBCLOINFHK* PMCGMCOEFBK(::DJDNPIHNHAG* NHKAHICEHFJ, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>* NFBHPKPKBBP)
	{
		return ((::MMBCLOINFHK*(*)(::DJDNPIHNHAG*, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>*))((::PBYTE)hIl2Cpp + HEPIMFOGOOD_PMCGMCOEFBK_OFFSET))(NHKAHICEHFJ, NFBHPKPKBBP);
	}

	static ::System::Boolean GBNFDJBCPKF(::DJDNPIHNHAG* NHKAHICEHFJ, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>* NFBHPKPKBBP)
	{
		return ((::System::Boolean(*)(::DJDNPIHNHAG*, ::System::Collections::Generic::Stack_1<::MMBCLOINFHK*>*))((::PBYTE)hIl2Cpp + HEPIMFOGOOD_GBNFDJBCPKF_OFFSET))(NHKAHICEHFJ, NFBHPKPKBBP);
	}
};
