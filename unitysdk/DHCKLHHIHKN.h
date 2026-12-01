#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/HADIBPICCOB.h"
#include "unitysdk/OLMOHAONIIJ.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }
template <typename T1, typename T2> class CCBIFKHEFHM_2;

#define DHCKLHHIHKN_ALNEANHIIPP_OFFSET UNITYSDK_OFFSET(0x19A143C0)
#define DHCKLHHIHKN_DFENLDOKJCC_OFFSET UNITYSDK_OFFSET(0x19A14300)
#define DHCKLHHIHKN_DIKMKGDNFIH_OFFSET UNITYSDK_OFFSET(0x19A14720)
#define DHCKLHHIHKN_GPJMOOLPPME_OFFSET UNITYSDK_OFFSET(0x19A14200)
#define DHCKLHHIHKN_KKEFJMKDMNL_OFFSET UNITYSDK_OFFSET(0x19A14440)

inline static constexpr unsigned int DHCKLHHIHKN_TypeDefinitionIndex = 58375;

class DHCKLHHIHKN : public ::System::Object
{
public:
	static ::CCBIFKHEFHM_2<::OLMOHAONIIJ, ::HADIBPICCOB>* GPJMOOLPPME()
	{
		return ((::CCBIFKHEFHM_2<::OLMOHAONIIJ, ::HADIBPICCOB>*(*)())((::PBYTE)hIl2Cpp + DHCKLHHIHKN_GPJMOOLPPME_OFFSET))();
	}

	static ::System::Single DFENLDOKJCC(::System::Single JEPOLGCOENJ)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DHCKLHHIHKN_DFENLDOKJCC_OFFSET))(JEPOLGCOENJ);
	}

	static ::System::Single ALNEANHIIPP(::System::Single JEPOLGCOENJ)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DHCKLHHIHKN_ALNEANHIIPP_OFFSET))(JEPOLGCOENJ);
	}

	static ::Foundation::Unreal::FTransform3D KKEFJMKDMNL(::UnityEngine::Camera* LPCGOFLANME, ::System::Boolean PHPIDGAGEIO)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHCKLHHIHKN_KKEFJMKDMNL_OFFSET))(LPCGOFLANME, PHPIDGAGEIO);
	}

	static ::Foundation::Unreal::FTransform3D DIKMKGDNFIH(::UnityEngine::Transform* FMFNCMCILOL, ::System::Boolean PHPIDGAGEIO)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHCKLHHIHKN_DIKMKGDNFIH_OFFSET))(FMFNCMCILOL, PHPIDGAGEIO);
	}
};
