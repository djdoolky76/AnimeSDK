#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHMOHBECDMG_NHKAJHNBJKG;
namespace System::Threading { class CancellationTokenSource; }

#define MHMOHBECDMG_IFHMNNJKJKA_ANHCIJPCDLB_OFFSET UNITYSDK_OFFSET(0x159BDDF0)
#define MHMOHBECDMG_IFHMNNJKJKA__CTOR_OFFSET UNITYSDK_OFFSET(0x159BDDE0)

inline static constexpr unsigned int MHMOHBECDMG_IFHMNNJKJKA_TypeDefinitionIndex = 70984;

class MHMOHBECDMG_IFHMNNJKJKA : public ::System::Object
{
public:
	::MHMOHBECDMG_NHKAJHNBJKG* JOKIHLJDNPP; // 0x10
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IFHMNNJKJKA__CTOR_OFFSET))(this);
	}

	::System::Void ANHCIJPCDLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IFHMNNJKJKA_ANHCIJPCDLB_OFFSET))(this);
	}
};
