#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define CGPFIFIIEJF__CTOR_OFFSET UNITYSDK_OFFSET(0x167B6640)

inline static constexpr unsigned int CGPFIFIIEJF_TypeDefinitionIndex = 56487;

class CGPFIFIIEJF : public ::System::Attribute
{
public:
	::System::String* LOPBAEBMNBN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPFIFIIEJF__CTOR_OFFSET))(this);
	}
};
