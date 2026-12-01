#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNOFBINFBA;
class GPFOHAKLJHO;
class JMIOIFLFNKJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HHCEEBONABI_CDFGLBDLLGJ_OFFSET UNITYSDK_OFFSET(0x178B9D20)
#define HHCEEBONABI_GNNCDMGINJN_OFFSET UNITYSDK_OFFSET(0x178B9DF0)
#define HHCEEBONABI_OCNDHODEKFB_OFFSET UNITYSDK_OFFSET(0x178B9D60)
#define HHCEEBONABI_PCAEPJHBEBO_OFFSET UNITYSDK_OFFSET(0x178B9F30)
#define HHCEEBONABI__CTOR_OFFSET UNITYSDK_OFFSET(0x178B9CA0)

inline static constexpr unsigned int HHCEEBONABI_TypeDefinitionIndex = 50136;

class HHCEEBONABI : public ::System::Object
{
public:
	::GPFOHAKLJHO* DCFBAHAJDMC; // 0x10
	::System::Collections::Generic::List_1<::GPFOHAKLJHO*>* EHICOLPCGEL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCEEBONABI__CTOR_OFFSET))(this);
	}

	::GPFOHAKLJHO* CDFGLBDLLGJ()
	{
		return ((::GPFOHAKLJHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCEEBONABI_CDFGLBDLLGJ_OFFSET))(this);
	}

	::System::Void OCNDHODEKFB(::JMIOIFLFNKJ* JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::JMIOIFLFNKJ*))((::PBYTE)hIl2Cpp + HHCEEBONABI_OCNDHODEKFB_OFFSET))(this, JEPEBOANLLG);
	}

	::System::Void GNNCDMGINJN(::BCNOFBINFBA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BCNOFBINFBA*))((::PBYTE)hIl2Cpp + HHCEEBONABI_GNNCDMGINJN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Collections::Generic::List_1<::GPFOHAKLJHO*>* PCAEPJHBEBO()
	{
		return ((::System::Collections::Generic::List_1<::GPFOHAKLJHO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCEEBONABI_PCAEPJHBEBO_OFFSET))(this);
	}
};
