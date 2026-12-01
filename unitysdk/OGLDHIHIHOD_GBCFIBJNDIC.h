#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGLDHIHIHOD_GJLIJHGAJGP;
namespace System { class Action; }

#define OGLDHIHIHOD_GBCFIBJNDIC_CLHFEJOAOIL_OFFSET UNITYSDK_OFFSET(0x14D1CFE0)
#define OGLDHIHIHOD_GBCFIBJNDIC__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1CFD0)

inline static constexpr unsigned int OGLDHIHIHOD_GBCFIBJNDIC_TypeDefinitionIndex = 83222;

class OGLDHIHIHOD_GBCFIBJNDIC : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::OGLDHIHIHOD_GJLIJHGAJGP* JOKIHLJDNPP; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GBCFIBJNDIC__CTOR_OFFSET))(this);
	}

	::System::Void CLHFEJOAOIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GBCFIBJNDIC_CLHFEJOAOIL_OFFSET))(this);
	}
};
