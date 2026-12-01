#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GDECIEBCJNF_GJJIEAPGLIB_IEECODEOGHI_OFFSET UNITYSDK_OFFSET(0x17DFE180)
#define GDECIEBCJNF_GJJIEAPGLIB__CTOR_OFFSET UNITYSDK_OFFSET(0x17DFE170)

inline static constexpr unsigned int GDECIEBCJNF_GJJIEAPGLIB_TypeDefinitionIndex = 58068;

class GDECIEBCJNF_GJJIEAPGLIB : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDECIEBCJNF_GJJIEAPGLIB__CTOR_OFFSET))(this);
	}

	::System::Void IEECODEOGHI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_GJJIEAPGLIB_IEECODEOGHI_OFFSET))(this, OOFOCBNMLHG);
	}
};
