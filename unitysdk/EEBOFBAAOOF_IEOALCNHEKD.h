#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace UnityEngine { class Texture; }

#define EEBOFBAAOOF_IEOALCNHEKD_ALEGMHHAPAN_OFFSET UNITYSDK_OFFSET(0x19F23640)
#define EEBOFBAAOOF_IEOALCNHEKD_IJBMFPBBEAO_OFFSET UNITYSDK_OFFSET(0x19F235D0)
#define EEBOFBAAOOF_IEOALCNHEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x19F235C0)

inline static constexpr unsigned int EEBOFBAAOOF_IEOALCNHEKD_TypeDefinitionIndex = 86583;

class EEBOFBAAOOF_IEOALCNHEKD : public ::System::Object
{
public:
	::FNCAJPKKGHO* AIFKEIJDFPN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBOFBAAOOF_IEOALCNHEKD__CTOR_OFFSET))(this);
	}

	::System::Void IJBMFPBBEAO(::UnityEngine::Texture* FMFNCMCILOL, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + EEBOFBAAOOF_IEOALCNHEKD_IJBMFPBBEAO_OFFSET))(this, FMFNCMCILOL, FNAFPLLBPPB);
	}

	::System::Void ALEGMHHAPAN(::UnityEngine::Texture* FMFNCMCILOL, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + EEBOFBAAOOF_IEOALCNHEKD_ALEGMHHAPAN_OFFSET))(this, FMFNCMCILOL, FNAFPLLBPPB);
	}
};
