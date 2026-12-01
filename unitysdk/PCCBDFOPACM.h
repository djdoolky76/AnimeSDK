#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PCCBDFOPACM__CTOR_OFFSET UNITYSDK_OFFSET(0x165E1D10)

inline static constexpr unsigned int PCCBDFOPACM_TypeDefinitionIndex = 72189;

class PCCBDFOPACM : public ::System::Object
{
public:
	::System::Int32 HJIEKCDFMBB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCBDFOPACM__CTOR_OFFSET))(this);
	}
};
