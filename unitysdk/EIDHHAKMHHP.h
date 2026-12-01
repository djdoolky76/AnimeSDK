#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCHALKJDENO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIDHHAKMHHP__CTOR_OFFSET UNITYSDK_OFFSET(0x17189BE0)

inline static constexpr unsigned int EIDHHAKMHHP_TypeDefinitionIndex = 72331;

class EIDHHAKMHHP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCHALKJDENO*>* AFHCFBMAEAK; // 0x10
	::MCHALKJDENO* MLNIGMNJAKE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDHHAKMHHP__CTOR_OFFSET))(this);
	}
};
