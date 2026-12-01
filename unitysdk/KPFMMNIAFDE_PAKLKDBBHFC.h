#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RenderTexture; }

#define KPFMMNIAFDE_PAKLKDBBHFC_GPJJIEFFONE_OFFSET UNITYSDK_OFFSET(0x15B891D0)
#define KPFMMNIAFDE_PAKLKDBBHFC_JKOPNFELCMG_OFFSET UNITYSDK_OFFSET(0x15B89400)
#define KPFMMNIAFDE_PAKLKDBBHFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B891C0)

inline static constexpr unsigned int KPFMMNIAFDE_PAKLKDBBHFC_TypeDefinitionIndex = 82435;

class KPFMMNIAFDE_PAKLKDBBHFC : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* GDNNCNNHOIB; // 0x10
	::UnityEngine::RenderTexture* JJDCKNKIIBP; // 0x18
	::System::Boolean GDDKKJOFBAP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_PAKLKDBBHFC__CTOR_OFFSET))(this);
	}

	::System::Void GPJJIEFFONE(::UnityEngine::Rendering::AsyncGPUReadbackRequest BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_PAKLKDBBHFC_GPJJIEFFONE_OFFSET))(this, BKEJKCDFKHE);
	}

	::System::Boolean JKOPNFELCMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_PAKLKDBBHFC_JKOPNFELCMG_OFFSET))(this);
	}
};
