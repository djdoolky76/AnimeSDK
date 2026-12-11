#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ServerVariant.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define VARIANTLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6E52A20)

inline static constexpr unsigned int VariantList_TypeDefinitionIndex = 34829;

class VariantList : public ::ServerVariant
{
public:
	::System::Collections::Generic::List_1<::ServerVariant*>* variantList; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VARIANTLIST__CTOR_OFFSET))(this);
	}
};
