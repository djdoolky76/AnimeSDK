#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerable; }

#define JEPPIOJNEPG_NPIMAJKCANB_OFFSET UNITYSDK_OFFSET(0x156346D0)

inline static constexpr unsigned int JEPPIOJNEPG_TypeDefinitionIndex = 45099;

class JEPPIOJNEPG : public ::System::Object
{
public:
	static ::System::String* NPIMAJKCANB(::System::Collections::IEnumerable* ODLFJENBHBH)
	{
		return ((::System::String*(*)(::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + JEPPIOJNEPG_NPIMAJKCANB_OFFSET))(ODLFJENBHBH);
	}
};
