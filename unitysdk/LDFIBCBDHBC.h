#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDFIBCBDHBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x183BCE10)

inline static constexpr unsigned int LDFIBCBDHBC_TypeDefinitionIndex = 45325;

class LDFIBCBDHBC : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDFIBCBDHBC__CCTOR_OFFSET))();
	}
};
