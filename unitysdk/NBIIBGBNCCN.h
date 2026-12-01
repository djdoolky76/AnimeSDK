#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LBIDJMIFGCF.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Collider; }

#define NBIIBGBNCCN_CIPGJHBMEEB_OFFSET UNITYSDK_OFFSET(0x13E8A520)
#define NBIIBGBNCCN_FBLCJDBKPKO_OFFSET UNITYSDK_OFFSET(0x13E8A740)
#define NBIIBGBNCCN_LHNIJPJIGNB_OFFSET UNITYSDK_OFFSET(0x13E8AAB0)
#define NBIIBGBNCCN_MNCFIPBOCFJ_OFFSET UNITYSDK_OFFSET(0x13E8B340)

inline static constexpr unsigned int NBIIBGBNCCN_TypeDefinitionIndex = 77255;

class NBIIBGBNCCN : public ::System::Object
{
public:
	static ::System::Single CIPGJHBMEEB(::UnityEngine::Collider* ECPAKIFJBGP, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::UnityEngine::Collider*, ::System::Single))((::PBYTE)hIl2Cpp + NBIIBGBNCCN_CIPGJHBMEEB_OFFSET))(ECPAKIFJBGP, AAAHGNDPJFJ);
	}

	static ::System::ValueTuple_2<::System::Boolean, ::System::String*> FBLCJDBKPKO(::System::UInt32 HJCGMCBJIIM, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::Func_1<::UnityEngine::Vector3>*& FAMHCMKDHNF, ::System::Single& KLNGFBPGJKF, ::System::Single& HDPMFLEIPPC)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::String*>(*)(::System::UInt32, ::Nap::NapECS::EcsWorld*, ::System::Func_1<::UnityEngine::Vector3>*&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NBIIBGBNCCN_FBLCJDBKPKO_OFFSET))(HJCGMCBJIIM, BPCOEFHKJDL, FAMHCMKDHNF, KLNGFBPGJKF, HDPMFLEIPPC);
	}

	static ::PipelineCamera::FinalCameraData LHNIJPJIGNB(::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO, ::UnityEngine::Vector3 KDAMIAGGMCL, ::UnityEngine::Vector3 OEILCOCHLDH, ::System::Single BMFAJBONACL, ::UnityEngine::Vector3 NDCEEIIMMJF)
	{
		return ((::PipelineCamera::FinalCameraData(*)(::PipelineCamera::WorldBasicCameraData, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NBIIBGBNCCN_LHNIJPJIGNB_OFFSET))(EKMFHPHGGOO, KDAMIAGGMCL, OEILCOCHLDH, BMFAJBONACL, NDCEEIIMMJF);
	}

	static ::System::Func_2<::LBIDJMIFGCF, ::PipelineCamera::FinalCameraData>* MNCFIPBOCFJ()
	{
		return ((::System::Func_2<::LBIDJMIFGCF, ::PipelineCamera::FinalCameraData>*(*)())((::PBYTE)hIl2Cpp + NBIIBGBNCCN_MNCFIPBOCFJ_OFFSET))();
	}
};
