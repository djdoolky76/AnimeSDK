#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFBDJFMECKC;
class EAOOEDEMJAA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAOOEDEMJAA_NKAMLMGEMHM_COMPARE_OFFSET UNITYSDK_OFFSET(0x19F1DEF0)
#define EAOOEDEMJAA_NKAMLMGEMHM__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1DDF0)

inline static constexpr unsigned int EAOOEDEMJAA_NKAMLMGEMHM_TypeDefinitionIndex = 70208;

class EAOOEDEMJAA_NKAMLMGEMHM : public ::System::Object
{
public:
	::EAOOEDEMJAA* HFPALBLPPOO; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* OAHBJJLOLNF; // 0x18
	::System::Boolean BFBMGIOGKAG; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* EFLDMFCPIEJ, ::System::Boolean BFBMGIOGKAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_NKAMLMGEMHM__CTOR_OFFSET))(this, EFLDMFCPIEJ, BFBMGIOGKAG);
	}

	::System::Int32 Compare(::CFBDJFMECKC* BIEMAHMEEOM, ::CFBDJFMECKC* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::CFBDJFMECKC*, ::CFBDJFMECKC*))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_NKAMLMGEMHM_COMPARE_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
