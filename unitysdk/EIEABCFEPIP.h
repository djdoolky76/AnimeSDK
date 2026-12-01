#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJPFDGBNBFB;
class NJLCMKGJPBM;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIEABCFEPIP_EPENLEMMPII_OFFSET UNITYSDK_OFFSET(0x20AE1F40)
#define EIEABCFEPIP_FBCNONOLKBP_1_OFFSET UNITYSDK_OFFSET(0x20AE1E30)
#define EIEABCFEPIP_FHMDLCBKGCJ_OFFSET UNITYSDK_OFFSET(0x20AE1E10)
#define EIEABCFEPIP_GLINLLBJDBH_OFFSET UNITYSDK_OFFSET(0x20AE1E20)
#define EIEABCFEPIP_IDFFDFDNFNC_OFFSET UNITYSDK_OFFSET(0x20AE1E00)
#define EIEABCFEPIP__CTOR_OFFSET UNITYSDK_OFFSET(0x20AE1CF0)

inline static constexpr unsigned int EIEABCFEPIP_TypeDefinitionIndex = 29909;

class EIEABCFEPIP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::HJPFDGBNBFB*>* _GNAANODHPLJ_k__BackingField; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJPFDGBNBFB*>* _CIFPFOHPJGC_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEABCFEPIP__CTOR_OFFSET))(this);
	}

	::System::Void IDFFDFDNFNC(::System::Collections::Generic::Dictionary_2<::System::Type*, ::HJPFDGBNBFB*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Type*, ::HJPFDGBNBFB*>*))((::PBYTE)hIl2Cpp + EIEABCFEPIP_IDFFDFDNFNC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FHMDLCBKGCJ(::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJPFDGBNBFB*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJPFDGBNBFB*>*))((::PBYTE)hIl2Cpp + EIEABCFEPIP_FHMDLCBKGCJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::System::Type*, ::HJPFDGBNBFB*>* GLINLLBJDBH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Type*, ::HJPFDGBNBFB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEABCFEPIP_GLINLLBJDBH_OFFSET))(this);
	}

	::System::Boolean FBCNONOLKBP_1(::System::Int32 ENGPGPBFMIK, ::NJLCMKGJPBM*& MDGNKOIMIDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJLCMKGJPBM*&))((::PBYTE)hIl2Cpp + EIEABCFEPIP_FBCNONOLKBP_1_OFFSET))(this, ENGPGPBFMIK, MDGNKOIMIDJ);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJPFDGBNBFB*>* EPENLEMMPII()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJPFDGBNBFB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEABCFEPIP_EPENLEMMPII_OFFSET))(this);
	}
};
