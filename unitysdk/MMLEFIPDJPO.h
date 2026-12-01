#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NIDNGCGNOPH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MMLEFIPDJPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC88A0)

inline static constexpr unsigned int MMLEFIPDJPO_TypeDefinitionIndex = 76325;

class MMLEFIPDJPO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NIDNGCGNOPH*>* DHDLKPAIGLE; // 0x10
	::System::Int32 HMAIFDOFAGE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLEFIPDJPO__CTOR_OFFSET))(this);
	}
};
