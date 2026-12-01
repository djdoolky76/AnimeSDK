#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LMFGNLAINEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x183DB9A0)

inline static constexpr unsigned int LMFGNLAINEJ_TypeDefinitionIndex = 65124;

class LMFGNLAINEJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFGNLAINEJ__CTOR_OFFSET))(this);
	}
};
