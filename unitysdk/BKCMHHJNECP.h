#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BKCMHHJNECP__CTOR_OFFSET UNITYSDK_OFFSET(0x18462D30)

inline static constexpr unsigned int BKCMHHJNECP_TypeDefinitionIndex = 94659;

class BKCMHHJNECP : public ::System::Object
{
public:
	::System::Int32 LBDBNFHPLKI; // 0x10
	::System::Int32 IDJOICFCCPN; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCMHHJNECP__CTOR_OFFSET))(this);
	}
};
