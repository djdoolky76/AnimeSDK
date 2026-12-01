#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFFDLKAIGPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OCOMNIPDBDK_BNNFJAGHBGK_OFFSET UNITYSDK_OFFSET(0x211FDC70)
#define OCOMNIPDBDK_DKMJOEHOEFP_OFFSET UNITYSDK_OFFSET(0x211FDC60)
#define OCOMNIPDBDK_IBENPIKHJLE_OFFSET UNITYSDK_OFFSET(0x211FDC80)
#define OCOMNIPDBDK_NDIPLDGKCJK_OFFSET UNITYSDK_OFFSET(0x211FDC50)
#define OCOMNIPDBDK__CTOR_OFFSET UNITYSDK_OFFSET(0x211FDBB0)

inline static constexpr unsigned int OCOMNIPDBDK_TypeDefinitionIndex = 30040;

class OCOMNIPDBDK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFFDLKAIGPC*>* _GLCGAJIBAAN_k__BackingField; // 0x10
	::System::String* _ELIANGKHEAC_k__BackingField; // 0x18

	::System::Void _ctor(::System::String* HLGOEJGBKFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OCOMNIPDBDK__CTOR_OFFSET))(this, HLGOEJGBKFG);
	}

	::System::Void NDIPLDGKCJK(::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFFDLKAIGPC*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFFDLKAIGPC*>*))((::PBYTE)hIl2Cpp + OCOMNIPDBDK_NDIPLDGKCJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFFDLKAIGPC*>* DKMJOEHOEFP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFFDLKAIGPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOMNIPDBDK_DKMJOEHOEFP_OFFSET))(this);
	}

	::System::String* BNNFJAGHBGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOMNIPDBDK_BNNFJAGHBGK_OFFSET))(this);
	}

	::System::Void IBENPIKHJLE(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OCOMNIPDBDK_IBENPIKHJLE_OFFSET))(this, HNKPIJBBEMN);
	}
};
