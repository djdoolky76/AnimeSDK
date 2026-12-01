#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAOPMBCNGAO_PNGOEEFGGJK;
namespace MoleMole::Config { class ConfigCameraZooms; }

#define CAOPMBCNGAO_BDJMBHINBCF_DBIIPOKDDHA_OFFSET UNITYSDK_OFFSET(0x177C9DB0)
#define CAOPMBCNGAO_BDJMBHINBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x177C9DA0)

inline static constexpr unsigned int CAOPMBCNGAO_BDJMBHINBCF_TypeDefinitionIndex = 80420;

class CAOPMBCNGAO_BDJMBHINBCF : public ::System::Object
{
public:
	::CAOPMBCNGAO_PNGOEEFGGJK* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BDJMBHINBCF__CTOR_OFFSET))(this);
	}

	::System::Void DBIIPOKDDHA(::MoleMole::Config::ConfigCameraZooms* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraZooms*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BDJMBHINBCF_DBIIPOKDDHA_OFFSET))(this, HBJOMBHDEDL);
	}
};
