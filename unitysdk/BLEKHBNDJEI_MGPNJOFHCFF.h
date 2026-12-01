#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLEKHBNDJEI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLEKHBNDJEI_MGPNJOFHCFF_DPFPMMGPONM_OFFSET UNITYSDK_OFFSET(0x153EF8F0)
#define BLEKHBNDJEI_MGPNJOFHCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x153EF8E0)

inline static constexpr unsigned int BLEKHBNDJEI_MGPNJOFHCFF_TypeDefinitionIndex = 90236;

class BLEKHBNDJEI_MGPNJOFHCFF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* JBPMKNNFFLM; // 0x10
	::BLEKHBNDJEI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_MGPNJOFHCFF__CTOR_OFFSET))(this);
	}

	::System::Void DPFPMMGPONM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_MGPNJOFHCFF_DPFPMMGPONM_OFFSET))(this);
	}
};
