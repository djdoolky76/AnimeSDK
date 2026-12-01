#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JDFMDKEKOJL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IEPAOGEKDJE_FBKGOPAJDNL_OFFSET UNITYSDK_OFFSET(0x1C745D20)
#define IEPAOGEKDJE_NEDFODCDMLJ_OFFSET UNITYSDK_OFFSET(0x1C745260)
#define IEPAOGEKDJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C745250)

inline static constexpr unsigned int IEPAOGEKDJE_TypeDefinitionIndex = 41134;

class IEPAOGEKDJE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JDFMDKEKOJL*>* KEFMKCPHOLB; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::JDFMDKEKOJL*>* KEFMKCPHOLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JDFMDKEKOJL*>*))((::PBYTE)hIl2Cpp + IEPAOGEKDJE__CTOR_OFFSET))(this, KEFMKCPHOLB);
	}

	::System::Boolean NEDFODCDMLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPAOGEKDJE_NEDFODCDMLJ_OFFSET))(this);
	}

	::System::Boolean FBKGOPAJDNL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPAOGEKDJE_FBKGOPAJDNL_OFFSET))(this);
	}
};
