#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/VideoQuality.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigVideoQualitySetting; }
namespace System { class String; }

#define CGABKJKAKPJ_BJIMEKKMHNG_OFFSET UNITYSDK_OFFSET(0x15E530F0)
#define CGABKJKAKPJ_EMKNMLHEDIA_OFFSET UNITYSDK_OFFSET(0x15E53450)
#define CGABKJKAKPJ_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x15E53610)
#define CGABKJKAKPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E530E0)

inline static constexpr unsigned int CGABKJKAKPJ_TypeDefinitionIndex = 54842;

class CGABKJKAKPJ : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigVideoQualitySetting** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigVideoQualitySetting**)Il2CppClass::FromTypeDefinitionIndex(CGABKJKAKPJ_TypeDefinitionIndex)->GetStaticField(0x53C50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGABKJKAKPJ__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::VideoQuality BJIMEKKMHNG(::System::String* DDDADINKEOE, ::MoleMole::Config::VideoQuality AAAHGNDPJFJ)
	{
		return ((::MoleMole::Config::VideoQuality(*)(::System::String*, ::MoleMole::Config::VideoQuality))((::PBYTE)hIl2Cpp + CGABKJKAKPJ_BJIMEKKMHNG_OFFSET))(DDDADINKEOE, AAAHGNDPJFJ);
	}

	static ::System::Void EMKNMLHEDIA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGABKJKAKPJ_EMKNMLHEDIA_OFFSET))();
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGABKJKAKPJ_IAMCNAPKOPA_OFFSET))();
	}
};
