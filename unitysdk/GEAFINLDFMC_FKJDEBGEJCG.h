#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }

#define GEAFINLDFMC_FKJDEBGEJCG_KMPAAOLFDFG_OFFSET UNITYSDK_OFFSET(0x19795DB0)
#define GEAFINLDFMC_FKJDEBGEJCG__CTOR_OFFSET UNITYSDK_OFFSET(0x19795DA0)

inline static constexpr unsigned int GEAFINLDFMC_FKJDEBGEJCG_TypeDefinitionIndex = 92502;

class GEAFINLDFMC_FKJDEBGEJCG : public ::System::Object
{
public:
	::MoleMole::Config::RenderMaterial* FKJFAOOCMMJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAFINLDFMC_FKJDEBGEJCG__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::RenderMaterial* KMPAAOLFDFG(::System::String* NLIGAOIEMNM)
	{
		return ((::MoleMole::Config::RenderMaterial*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEAFINLDFMC_FKJDEBGEJCG_KMPAAOLFDFG_OFFSET))(this, NLIGAOIEMNM);
	}
};
