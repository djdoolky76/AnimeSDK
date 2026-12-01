#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexOptions.h"
#include "unitysdk/System/Object.h"

#define HLIMEFNCABD__CCTOR_OFFSET UNITYSDK_OFFSET(0x217EF870)

inline static constexpr unsigned int HLIMEFNCABD_TypeDefinitionIndex = 18841;

class HLIMEFNCABD : public ::System::Object
{
public:
	static ::System::Text::RegularExpressions::RegexOptions* StaticGet_NEDCLJICHBO()
	{
		return (::System::Text::RegularExpressions::RegexOptions*)Il2CppClass::FromTypeDefinitionIndex(HLIMEFNCABD_TypeDefinitionIndex)->GetStaticField(0x4640);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLIMEFNCABD__CCTOR_OFFSET))();
	}
};
