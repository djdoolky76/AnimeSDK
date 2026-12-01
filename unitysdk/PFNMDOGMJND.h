#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigPointScoreCalculatePipe; }

#define PFNMDOGMJND__CCTOR_OFFSET UNITYSDK_OFFSET(0x187735F0)

inline static constexpr unsigned int PFNMDOGMJND_TypeDefinitionIndex = 85508;

class PFNMDOGMJND : public ::System::Object
{
public:
	static ::MoleMole::ConfigPointScoreCalculatePipe** StaticGet_CFLHDKOPBLO()
	{
		return (::MoleMole::ConfigPointScoreCalculatePipe**)Il2CppClass::FromTypeDefinitionIndex(PFNMDOGMJND_TypeDefinitionIndex)->GetStaticField(0x3CE00);
	}
	static ::MoleMole::ConfigPointScoreCalculatePipe** StaticGet_LCLBKECMPGA()
	{
		return (::MoleMole::ConfigPointScoreCalculatePipe**)Il2CppClass::FromTypeDefinitionIndex(PFNMDOGMJND_TypeDefinitionIndex)->GetStaticField(0x3CE08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFNMDOGMJND__CCTOR_OFFSET))();
	}
};
