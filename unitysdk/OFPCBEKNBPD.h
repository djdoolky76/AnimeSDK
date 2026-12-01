#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APLEDLEMPON;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFPCBEKNBPD_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x19571250)
#define OFPCBEKNBPD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19571460)
#define OFPCBEKNBPD__CTOR_OFFSET UNITYSDK_OFFSET(0x19571120)

inline static constexpr unsigned int OFPCBEKNBPD_TypeDefinitionIndex = 49858;

class OFPCBEKNBPD : public ::System::Object
{
public:
	// static const ::System::Int32 JIGEIJMJAFC = 0x6; // 0x0
	::System::Collections::Generic::List_1<::APLEDLEMPON*>* ELKMECOCLGF; // 0x10
	::System::Collections::Generic::List_1<::APLEDLEMPON*>* CDOCGDJACBB; // 0x18
	::System::Collections::Generic::List_1<::APLEDLEMPON*>* ILDDKHFABLG; // 0x20
	::System::Int32 KJNINMIMAFP; // 0x28
	::System::Boolean JLFCHJKCGIF; // 0x2C
	::System::Boolean IBAHAACNIIM; // 0x2D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPCBEKNBPD__CTOR_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPCBEKNBPD_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPCBEKNBPD_MJPNJNDNLIE_OFFSET))(this);
	}
};
