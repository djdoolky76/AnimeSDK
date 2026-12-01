#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPFHLJDBCDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1570A200)

inline static constexpr unsigned int EPFHLJDBCDJ_TypeDefinitionIndex = 75125;

class EPFHLJDBCDJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* JKENCCLFBJH; // 0x10
	::System::Boolean LHDGOFJOHJN; // 0x18
	::System::Boolean KMIBPDAAHNI; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFHLJDBCDJ__CTOR_OFFSET))(this);
	}
};
