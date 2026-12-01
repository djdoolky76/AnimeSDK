#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace UnityEngine { class Texture; }

#define FENFHIEOOCF_KMKLAIMFEDO_FKMMKECEFFL_OFFSET UNITYSDK_OFFSET(0x1733DBA0)
#define FENFHIEOOCF_KMKLAIMFEDO_LOIGFDFIEEA_OFFSET UNITYSDK_OFFSET(0x1733DBE0)
#define FENFHIEOOCF_KMKLAIMFEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1733DB90)

inline static constexpr unsigned int FENFHIEOOCF_KMKLAIMFEDO_TypeDefinitionIndex = 72400;

class FENFHIEOOCF_KMKLAIMFEDO : public ::System::Object
{
public:
	::FNCAJPKKGHO* AIFKEIJDFPN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFHIEOOCF_KMKLAIMFEDO__CTOR_OFFSET))(this);
	}

	::System::Void FKMMKECEFFL(::UnityEngine::Texture* FMFNCMCILOL, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + FENFHIEOOCF_KMKLAIMFEDO_FKMMKECEFFL_OFFSET))(this, FMFNCMCILOL, FNAFPLLBPPB);
	}

	::System::Void LOIGFDFIEEA(::UnityEngine::Texture* FMFNCMCILOL, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + FENFHIEOOCF_KMKLAIMFEDO_LOIGFDFIEEA_OFFSET))(this, FMFNCMCILOL, FNAFPLLBPPB);
	}
};
