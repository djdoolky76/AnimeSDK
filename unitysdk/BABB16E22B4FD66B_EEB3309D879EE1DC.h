#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define BABB16E22B4FD66B_EEB3309D879EE1DC_E3E83F93C4F4DCE3_OFFSET UNITYSDK_OFFSET(0xAA71B50)
#define BABB16E22B4FD66B_EEB3309D879EE1DC__CTOR_OFFSET UNITYSDK_OFFSET(0xAA6EEA0)

inline static constexpr unsigned int BABB16E22B4FD66B_EEB3309D879EE1DC_TypeDefinitionIndex = 3918;

class BABB16E22B4FD66B_EEB3309D879EE1DC : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* BD03FD58C417D71E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_EEB3309D879EE1DC__CTOR_OFFSET))(this);
	}

	::System::Void E3E83F93C4F4DCE3(::System::Boolean EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_EEB3309D879EE1DC_E3E83F93C4F4DCE3_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
