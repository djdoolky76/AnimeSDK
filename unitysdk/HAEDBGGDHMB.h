#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HAEDBGGDHMB_DDKKPPKBION_OFFSET UNITYSDK_OFFSET(0x1460BD60)
#define HAEDBGGDHMB_JFAAOBIHPLF_OFFSET UNITYSDK_OFFSET(0x1460BD50)
#define HAEDBGGDHMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1460BD70)

inline static constexpr unsigned int HAEDBGGDHMB_TypeDefinitionIndex = 93602;

class HAEDBGGDHMB : public ::System::Object
{
public:
	::System::String* LBKOAPANFMO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEDBGGDHMB__CTOR_OFFSET))(this);
	}

	::System::String* JFAAOBIHPLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEDBGGDHMB_JFAAOBIHPLF_OFFSET))(this);
	}

	::System::Void DDKKPPKBION(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HAEDBGGDHMB_DDKKPPKBION_OFFSET))(this, HNKPIJBBEMN);
	}
};
