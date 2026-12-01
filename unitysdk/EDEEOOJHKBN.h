#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDEEOOJHKBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1555F750)

inline static constexpr unsigned int EDEEOOJHKBN_TypeDefinitionIndex = 64154;

class EDEEOOJHKBN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* ONPLBIJOMEG; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* NPNLGDOKOBK; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* KIPJJIJCECI; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* FCMEKGLANCH; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* DJHOHAGNEBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEEOOJHKBN__CTOR_OFFSET))(this);
	}
};
