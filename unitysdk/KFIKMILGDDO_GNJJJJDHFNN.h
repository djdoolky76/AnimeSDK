#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class KFIKMILGDDO;
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Collider; }

#define KFIKMILGDDO_GNJJJJDHFNN_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x179454D0)
#define KFIKMILGDDO_GNJJJJDHFNN_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x179457D0)
#define KFIKMILGDDO_GNJJJJDHFNN_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x17945470)
#define KFIKMILGDDO_GNJJJJDHFNN__CTOR_OFFSET UNITYSDK_OFFSET(0x17945460)

inline static constexpr unsigned int KFIKMILGDDO_GNJJJJDHFNN_TypeDefinitionIndex = 96342;

class KFIKMILGDDO_GNJJJJDHFNN : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Collider*>* BPBJCKFAOHD; // 0x10
	::KFIKMILGDDO* FNBOEMNMCMG; // 0x18
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* IFFAILHLNHF; // 0x20
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* FKJFAOOCMMJ; // 0x28
	::Il2CppArray<::UnityEngine::Collider*>* OBIOEDNOCDI; // 0x30
	::System::Single LFKMPKGHPGF; // 0x38
	::System::Single FIJOJNHBJBP; // 0x3C
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKMILGDDO_GNJJJJDHFNN__CTOR_OFFSET))(this);
	}

	::System::Void OKJPKJMGLEJ(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + KFIKMILGDDO_GNJJJJDHFNN_OKJPKJMGLEJ_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Boolean MMBNFDMKKKG(::UnityEngine::RaycastHit DGCOLOGKACK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + KFIKMILGDDO_GNJJJJDHFNN_MMBNFDMKKKG_OFFSET))(this, DGCOLOGKACK);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* NJEJILIPNNO()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKMILGDDO_GNJJJJDHFNN_NJEJILIPNNO_OFFSET))(this);
	}
};
