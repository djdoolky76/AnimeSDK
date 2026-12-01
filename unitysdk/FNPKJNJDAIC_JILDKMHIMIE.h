#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNPKJNJDAIC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNPKJNJDAIC_JILDKMHIMIE_NAJNCPLHEHK_OFFSET UNITYSDK_OFFSET(0x1C7C1B00)
#define FNPKJNJDAIC_JILDKMHIMIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C1AF0)

inline static constexpr unsigned int FNPKJNJDAIC_JILDKMHIMIE_TypeDefinitionIndex = 73256;

class FNPKJNJDAIC_JILDKMHIMIE : public ::System::Object
{
public:
	::FNPKJNJDAIC* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* GMJLNDAACLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_JILDKMHIMIE__CTOR_OFFSET))(this);
	}

	::System::Void NAJNCPLHEHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_JILDKMHIMIE_NAJNCPLHEHK_OFFSET))(this);
	}
};
