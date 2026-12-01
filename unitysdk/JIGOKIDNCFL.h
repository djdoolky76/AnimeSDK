#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOIJLNBJPPL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIGOKIDNCFL__CTOR_OFFSET UNITYSDK_OFFSET(0x17C35910)

inline static constexpr unsigned int JIGOKIDNCFL_TypeDefinitionIndex = 15898;

class JIGOKIDNCFL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EOIJLNBJPPL*>* IENLBFJLPPA; // 0x10
	::EOIJLNBJPPL* FLMBHOFPEPN; // 0x18

	::System::Void _ctor(::EOIJLNBJPPL* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::EOIJLNBJPPL*))((::PBYTE)hIl2Cpp + JIGOKIDNCFL__CTOR_OFFSET))(this, FLMBHOFPEPN);
	}
};
