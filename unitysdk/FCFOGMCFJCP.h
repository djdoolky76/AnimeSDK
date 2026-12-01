#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LMHCGLNMFMK;

#define FCFOGMCFJCP_NJNAKCFOGIL_OFFSET UNITYSDK_OFFSET(0x1FC6F000)
#define FCFOGMCFJCP_OFOMMODJPGB_OFFSET UNITYSDK_OFFSET(0x1FC7D2F0)
#define FCFOGMCFJCP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC7D0E0)

inline static constexpr unsigned int FCFOGMCFJCP_TypeDefinitionIndex = 35002;

class FCFOGMCFJCP : public ::System::Object
{
public:
	static ::LMHCGLNMFMK** StaticGet_JICKKBPKFOI()
	{
		return (::LMHCGLNMFMK**)Il2CppClass::FromTypeDefinitionIndex(FCFOGMCFJCP_TypeDefinitionIndex)->GetStaticField(0x2B450);
	}
	static ::System::Object** StaticGet_PBILLHMFIFC()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCFOGMCFJCP_TypeDefinitionIndex)->GetStaticField(0x2B458);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCFOGMCFJCP__CCTOR_OFFSET))();
	}

	static ::LMHCGLNMFMK* NJNAKCFOGIL()
	{
		return ((::LMHCGLNMFMK*(*)())((::PBYTE)hIl2Cpp + FCFOGMCFJCP_NJNAKCFOGIL_OFFSET))();
	}

	static ::LMHCGLNMFMK* OFOMMODJPGB()
	{
		return ((::LMHCGLNMFMK*(*)())((::PBYTE)hIl2Cpp + FCFOGMCFJCP_OFOMMODJPGB_OFFSET))();
	}
};
