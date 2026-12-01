#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGIKAJNMGCM;
namespace System { class String; }

#define KGIKAJNMGCM_KNOFEAIGNIH_ACMGLLEPHLH_OFFSET UNITYSDK_OFFSET(0x1794F1F0)
#define KGIKAJNMGCM_KNOFEAIGNIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1794F1E0)

inline static constexpr unsigned int KGIKAJNMGCM_KNOFEAIGNIH_TypeDefinitionIndex = 86862;

class KGIKAJNMGCM_KNOFEAIGNIH : public ::System::Object
{
public:
	::KGIKAJNMGCM* FNBOEMNMCMG; // 0x10
	::System::Boolean JPDCBEEINKJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIKAJNMGCM_KNOFEAIGNIH__CTOR_OFFSET))(this);
	}

	::System::String* ACMGLLEPHLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIKAJNMGCM_KNOFEAIGNIH_ACMGLLEPHLH_OFFSET))(this);
	}
};
