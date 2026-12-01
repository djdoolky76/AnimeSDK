#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MJPANJFOHAK__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBB020)

inline static constexpr unsigned int MJPANJFOHAK_TypeDefinitionIndex = 67373;

class MJPANJFOHAK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GPLFNMDFIIN; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* MLHLAGFFGJA; // 0x18
	::System::String* KECMBLAGEHJ; // 0x20
	::System::UInt32 HMNANDCLLKL; // 0x28
	::System::Single ENPHENECJFO; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJPANJFOHAK__CTOR_OFFSET))(this);
	}
};
