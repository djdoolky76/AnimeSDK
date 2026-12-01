#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Renderer; }

#define CGFGHBMCBAH_LMFAOILNDEP_CAELFBMAGCA_OFFSET UNITYSDK_OFFSET(0x184A3940)
#define CGFGHBMCBAH_LMFAOILNDEP__CTOR_OFFSET UNITYSDK_OFFSET(0x184A3930)

inline static constexpr unsigned int CGFGHBMCBAH_LMFAOILNDEP_TypeDefinitionIndex = 89618;

class CGFGHBMCBAH_LMFAOILNDEP : public ::System::Object
{
public:
	::System::String* PNMFOKAHPHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_LMFAOILNDEP__CTOR_OFFSET))(this);
	}

	::System::Boolean CAELFBMAGCA(::UnityEngine::Renderer* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + CGFGHBMCBAH_LMFAOILNDEP_CAELFBMAGCA_OFFSET))(this, CLNKAKKJGIA);
	}
};
