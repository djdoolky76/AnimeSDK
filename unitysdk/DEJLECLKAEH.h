#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OAIFPBODLLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEJLECLKAEH__CTOR_OFFSET UNITYSDK_OFFSET(0x10432710)

inline static constexpr unsigned int DEJLECLKAEH_TypeDefinitionIndex = 80479;

class DEJLECLKAEH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OAIFPBODLLI*>* NNCMMPIOEGO; // 0x10
	::System::Int32 EIJCGOODHOA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJLECLKAEH__CTOR_OFFSET))(this);
	}
};
