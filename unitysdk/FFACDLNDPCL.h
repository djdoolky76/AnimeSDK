#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

namespace System { class Action; }

#define FFACDLNDPCL_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1671C890)
#define FFACDLNDPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1671C880)

inline static constexpr unsigned int FFACDLNDPCL_TypeDefinitionIndex = 61857;

class FFACDLNDPCL : public ::CEHEINEKKAB
{
public:
	::System::Int32 CCJNIHLDDAJ; // 0x18

	::System::Void _ctor(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFACDLNDPCL__CTOR_OFFSET))(this, CCJNIHLDDAJ);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FFACDLNDPCL_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};
