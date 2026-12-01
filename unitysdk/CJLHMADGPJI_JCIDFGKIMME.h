#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Collider; }

#define CJLHMADGPJI_JCIDFGKIMME_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x192C17C0)
#define CJLHMADGPJI_JCIDFGKIMME_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x192C1660)
#define CJLHMADGPJI_JCIDFGKIMME__CTOR_OFFSET UNITYSDK_OFFSET(0x192C1650)

inline static constexpr unsigned int CJLHMADGPJI_JCIDFGKIMME_TypeDefinitionIndex = 72292;

class CJLHMADGPJI_JCIDFGKIMME : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Collider*>* OBIOEDNOCDI; // 0x10
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* FKJFAOOCMMJ; // 0x18
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* IFFAILHLNHF; // 0x20
	::Il2CppArray<::UnityEngine::Collider*>* BPBJCKFAOHD; // 0x28
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x30
	::System::Single LFKMPKGHPGF; // 0x34
	::System::Single FIJOJNHBJBP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLHMADGPJI_JCIDFGKIMME__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* NJEJILIPNNO()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLHMADGPJI_JCIDFGKIMME_NJEJILIPNNO_OFFSET))(this);
	}

	::System::Boolean MMBNFDMKKKG(::UnityEngine::RaycastHit DGCOLOGKACK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + CJLHMADGPJI_JCIDFGKIMME_MMBNFDMKKKG_OFFSET))(this, DGCOLOGKACK);
	}
};
