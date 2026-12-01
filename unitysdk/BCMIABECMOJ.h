#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define BCMIABECMOJ_AHBJAALMKGA_OFFSET UNITYSDK_OFFSET(0x14C645E0)
#define BCMIABECMOJ_CMEGLKKPAED_OFFSET UNITYSDK_OFFSET(0x14C644E0)
#define BCMIABECMOJ_JPEJGICDGPF_OFFSET UNITYSDK_OFFSET(0x14C64390)
#define BCMIABECMOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C64380)

inline static constexpr unsigned int BCMIABECMOJ_TypeDefinitionIndex = 40568;

class BCMIABECMOJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMIABECMOJ__CTOR_OFFSET))(this);
	}

	static ::System::Void JPEJGICDGPF(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BCMIABECMOJ_JPEJGICDGPF_OFFSET))(NNMAMNEJJAL);
	}

	static ::System::String* CMEGLKKPAED(::System::String* GKOFKDLGFCP)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCMIABECMOJ_CMEGLKKPAED_OFFSET))(GKOFKDLGFCP);
	}

	static ::System::Void AHBJAALMKGA(::System::String* ICMELFEDFHK, ::System::Int32& MBFMHNLGDKM)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + BCMIABECMOJ_AHBJAALMKGA_OFFSET))(ICMELFEDFHK, MBFMHNLGDKM);
	}
};
