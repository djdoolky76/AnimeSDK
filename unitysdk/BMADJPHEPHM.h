#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Interaction/AxisSign.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FPFPDIFCDPM.h"
#include "unitysdk/GCEDNAKIOOA.h"
#include "unitysdk/IEOOKMCOKPG.h"
#include "unitysdk/MoleMole/Battle/MonoLinearStepStairEnvironmentFeatureProvider_StairStepUnityProviderInfo.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class BoxCollider; }

#define BMADJPHEPHM_ALEGGLFGODF_OFFSET UNITYSDK_OFFSET(0x18467090)
#define BMADJPHEPHM_DHKELOFFOLD_OFFSET UNITYSDK_OFFSET(0x18468970)
#define BMADJPHEPHM_FAIKGLMEHOJ_OFFSET UNITYSDK_OFFSET(0x184686B0)
#define BMADJPHEPHM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18468D00)
#define BMADJPHEPHM_MJHAAIHJCBM_OFFSET UNITYSDK_OFFSET(0x184678A0)

inline static constexpr unsigned int BMADJPHEPHM_TypeDefinitionIndex = 68026;

class BMADJPHEPHM : public ::System::Object
{
public:
	static ::System::Boolean ALEGGLFGODF(::UnityEngine::BoxCollider*& AFBMDEAGFPL, ::MoleMole::Interaction::AxisSign& NOBHJOCGMOA, ::FPFPDIFCDPM& CKHPJEKCENB)
	{
		return ((::System::Boolean(*)(::UnityEngine::BoxCollider*&, ::MoleMole::Interaction::AxisSign&, ::FPFPDIFCDPM&))((::PBYTE)hIl2Cpp + BMADJPHEPHM_ALEGGLFGODF_OFFSET))(AFBMDEAGFPL, NOBHJOCGMOA, CKHPJEKCENB);
	}

	static ::System::Boolean FAIKGLMEHOJ(::UnityEngine::BoxCollider*& IHFIJCFNLCN, ::IEOOKMCOKPG& MHCGOIEPAPL)
	{
		return ((::System::Boolean(*)(::UnityEngine::BoxCollider*&, ::IEOOKMCOKPG&))((::PBYTE)hIl2Cpp + BMADJPHEPHM_FAIKGLMEHOJ_OFFSET))(IHFIJCFNLCN, MHCGOIEPAPL);
	}

	static ::System::Boolean DHKELOFFOLD(::UnityEngine::BoxCollider*& ECPAKIFJBGP, ::MoleMole::Battle::MonoLinearStepStairEnvironmentFeatureProvider_StairStepUnityProviderInfo& IHFIJCFNLCN)
	{
		return ((::System::Boolean(*)(::UnityEngine::BoxCollider*&, ::MoleMole::Battle::MonoLinearStepStairEnvironmentFeatureProvider_StairStepUnityProviderInfo&))((::PBYTE)hIl2Cpp + BMADJPHEPHM_DHKELOFFOLD_OFFSET))(ECPAKIFJBGP, IHFIJCFNLCN);
	}

	static ::System::Boolean MJHAAIHJCBM(::UnityEngine::Vector3& CDNNJFKEOII, ::UnityEngine::Matrix4x4& HFGKBJBDBAO, ::UnityEngine::Vector3& BKEFDOCDBIC, ::MoleMole::Interaction::AxisSign& NOBHJOCGMOA, ::Il2CppArray<::UnityEngine::Vector3>*& CJKAJKKBGKB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3&, ::MoleMole::Interaction::AxisSign&, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + BMADJPHEPHM_MJHAAIHJCBM_OFFSET))(CDNNJFKEOII, HFGKBJBDBAO, BKEFDOCDBIC, NOBHJOCGMOA, CJKAJKKBGKB);
	}

	static ::GCEDNAKIOOA FCMCFAJKCED(::UnityEngine::BoxCollider*& ECPAKIFJBGP, ::MoleMole::Interaction::AxisSign& NOBHJOCGMOA, ::System::Single GAIBLICHEMB)
	{
		return ((::GCEDNAKIOOA(*)(::UnityEngine::BoxCollider*&, ::MoleMole::Interaction::AxisSign&, ::System::Single))((::PBYTE)hIl2Cpp + BMADJPHEPHM_FCMCFAJKCED_OFFSET))(ECPAKIFJBGP, NOBHJOCGMOA, GAIBLICHEMB);
	}
};
