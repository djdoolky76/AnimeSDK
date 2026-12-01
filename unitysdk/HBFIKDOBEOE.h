#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMHFKLFKLGN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HBFIKDOBEOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1460FE90)

inline static constexpr unsigned int HBFIKDOBEOE_TypeDefinitionIndex = 88981;

class HBFIKDOBEOE : public ::System::Object
{
public:
	::System::String* JKCPBPLHCBD; // 0x10
	::IMHFKLFKLGN DFLDKFODNJL; // 0x18
	::System::Boolean IELOGFDHGBM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFIKDOBEOE__CTOR_OFFSET))(this);
	}
};
