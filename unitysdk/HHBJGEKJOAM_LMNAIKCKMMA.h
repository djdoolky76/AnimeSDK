#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HHBJGEKJOAM_LMNAIKCKMMA__CTOR_OFFSET UNITYSDK_OFFSET(0x16009070)

inline static constexpr unsigned int HHBJGEKJOAM_LMNAIKCKMMA_TypeDefinitionIndex = 57296;

class HHBJGEKJOAM_LMNAIKCKMMA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* BMFGJIEELHE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* IEIBHMDIKMM; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* MGMGHBOLMLH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_LMNAIKCKMMA__CTOR_OFFSET))(this);
	}
};
