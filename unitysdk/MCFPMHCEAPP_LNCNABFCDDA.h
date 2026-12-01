#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MCFPMHCEAPP_LNCNABFCDDA_FDIADNNGOHB_OFFSET UNITYSDK_OFFSET(0x12E86330)
#define MCFPMHCEAPP_LNCNABFCDDA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E86320)

inline static constexpr unsigned int MCFPMHCEAPP_LNCNABFCDDA_TypeDefinitionIndex = 48767;

class MCFPMHCEAPP_LNCNABFCDDA : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFPMHCEAPP_LNCNABFCDDA__CTOR_OFFSET))(this);
	}

	::System::Void FDIADNNGOHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFPMHCEAPP_LNCNABFCDDA_FDIADNNGOHB_OFFSET))(this);
	}
};
