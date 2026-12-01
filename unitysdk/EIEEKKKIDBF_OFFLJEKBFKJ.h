#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIEEKKKIDBF_OFFLJEKBFKJ_DHLGAGNOJHP_OFFSET UNITYSDK_OFFSET(0x154C5A20)
#define EIEEKKKIDBF_OFFLJEKBFKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x154C5A10)

inline static constexpr unsigned int EIEEKKKIDBF_OFFLJEKBFKJ_TypeDefinitionIndex = 86539;

class EIEEKKKIDBF_OFFLJEKBFKJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LJAGJOEFNPP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEEKKKIDBF_OFFLJEKBFKJ__CTOR_OFFSET))(this);
	}

	::System::Void DHLGAGNOJHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEEKKKIDBF_OFFLJEKBFKJ_DHLGAGNOJHP_OFFSET))(this);
	}
};
