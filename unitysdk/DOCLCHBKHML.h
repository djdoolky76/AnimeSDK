#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DOCLCHBKHML__CTOR_OFFSET UNITYSDK_OFFSET(0x16D2A530)

inline static constexpr unsigned int DOCLCHBKHML_TypeDefinitionIndex = 54367;

class DOCLCHBKHML : public ::System::Object
{
public:
	::System::Int32 DKPNLCNOMPH; // 0x10
	::System::Int32 AKECLGLGOBF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCLCHBKHML__CTOR_OFFSET))(this);
	}
};
