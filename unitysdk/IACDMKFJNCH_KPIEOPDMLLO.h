#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_KPIEOPDMLLO_DFLDKKJANKP_OFFSET UNITYSDK_OFFSET(0x16986C20)
#define IACDMKFJNCH_KPIEOPDMLLO__CTOR_OFFSET UNITYSDK_OFFSET(0x16986C10)

inline static constexpr unsigned int IACDMKFJNCH_KPIEOPDMLLO_TypeDefinitionIndex = 53034;

class IACDMKFJNCH_KPIEOPDMLLO : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HHONJJIHABC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KPIEOPDMLLO__CTOR_OFFSET))(this);
	}

	::System::Void DFLDKKJANKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KPIEOPDMLLO_DFLDKKJANKP_OFFSET))(this);
	}
};
