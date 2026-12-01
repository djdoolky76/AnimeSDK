#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCLGLAKLGEA_LKMMDGICAGI_OFFSET UNITYSDK_OFFSET(0x19A07B10)
#define DCLGLAKLGEA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A07B00)

inline static constexpr unsigned int DCLGLAKLGEA_TypeDefinitionIndex = 73443;

class DCLGLAKLGEA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLGLAKLGEA__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::GILMMOMHFOJ>* LKMMDGICAGI()
	{
		return ((::System::Collections::Generic::List_1<::GILMMOMHFOJ>*(*)())((::PBYTE)hIl2Cpp + DCLGLAKLGEA_LKMMDGICAGI_OFFSET))();
	}
};
