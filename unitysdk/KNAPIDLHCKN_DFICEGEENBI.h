#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define KNAPIDLHCKN_DFICEGEENBI_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x17E8C2A0)
#define KNAPIDLHCKN_DFICEGEENBI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E8C290)

inline static constexpr unsigned int KNAPIDLHCKN_DFICEGEENBI_TypeDefinitionIndex = 61823;

class KNAPIDLHCKN_DFICEGEENBI : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FOHIKFEAJLO; // 0x10
	::System::Action_1<::System::Boolean>* IBFHGFJHMMG; // 0x20
	::System::Int32 NLNMPJOJNGE; // 0x28
	::System::Int32 CGCNECKLAHH; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_DFICEGEENBI__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean NFFANPOJKCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KNAPIDLHCKN_DFICEGEENBI_ODLFGIMHFDH_OFFSET))(this, NFFANPOJKCI);
	}
};
