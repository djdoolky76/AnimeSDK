#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHMOHBECDMG;
namespace System::Threading { class CancellationTokenSource; }

#define MHMOHBECDMG_IJEOIGFJCNG_HLAMAKLAJJB_OFFSET UNITYSDK_OFFSET(0x10820560)
#define MHMOHBECDMG_IJEOIGFJCNG__CTOR_OFFSET UNITYSDK_OFFSET(0x10820550)

inline static constexpr unsigned int MHMOHBECDMG_IJEOIGFJCNG_TypeDefinitionIndex = 70988;

class MHMOHBECDMG_IJEOIGFJCNG : public ::System::Object
{
public:
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x10
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x18
	::System::Int32 LLOOFEFAFLC; // 0x20
	::System::Boolean CMHAHEFIMEF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IJEOIGFJCNG__CTOR_OFFSET))(this);
	}

	::System::Void HLAMAKLAJJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IJEOIGFJCNG_HLAMAKLAJJB_OFFSET))(this);
	}
};
