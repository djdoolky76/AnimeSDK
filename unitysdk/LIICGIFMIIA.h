#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/OGDNHOLONOG.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsEntity; }
namespace System { class String; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define LIICGIFMIIA_DDDIFHKMNKA_OFFSET UNITYSDK_OFFSET(0x180F71D0)
#define LIICGIFMIIA_EHBPPJMNHMC_OFFSET UNITYSDK_OFFSET(0x180F7350)
#define LIICGIFMIIA_ELDCCAHPNAN_OFFSET UNITYSDK_OFFSET(0x180F79B0)
#define LIICGIFMIIA_IMBBDMOPGIB_OFFSET UNITYSDK_OFFSET(0x180F81A0)
#define LIICGIFMIIA_JNMIFPAAKGN_OFFSET UNITYSDK_OFFSET(0x180F7670)
#define LIICGIFMIIA_PFKINDKGPNM_OFFSET UNITYSDK_OFFSET(0x180F74C0)
#define LIICGIFMIIA_PLECKEDCMNK_OFFSET UNITYSDK_OFFSET(0x180F7F80)

inline static constexpr unsigned int LIICGIFMIIA_TypeDefinitionIndex = 45773;

class LIICGIFMIIA : public ::System::Object
{
public:
	static ::OGDNHOLONOG DDDIFHKMNKA(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::OGDNHOLONOG(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LIICGIFMIIA_DDDIFHKMNKA_OFFSET))(GKLLGGAELNG);
	}

	static ::Foundation::Variable_1<::UnityEngine::Vector3> PFKINDKGPNM(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::Foundation::Variable_1<::UnityEngine::Vector3>(*)(::Nap::NapECS::EcsEntity*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + LIICGIFMIIA_PFKINDKGPNM_OFFSET))(GKLLGGAELNG, OFBIHBJCLGD);
	}

	static ::Foundation::Variable_1<::UnityEngine::Vector3> JNMIFPAAKGN(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::System::String* EOENMCFOEOH)
	{
		return ((::Foundation::Variable_1<::UnityEngine::Vector3>(*)(::Nap::NapECS::EcsEntity*, ::System::String*))((::PBYTE)hIl2Cpp + LIICGIFMIIA_JNMIFPAAKGN_OFFSET))(GKLLGGAELNG, EOENMCFOEOH);
	}

	static ::Foundation::Variable_1<::UnityEngine::Vector3> EHBPPJMNHMC(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::Foundation::Variable_1<::UnityEngine::Vector3>(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LIICGIFMIIA_EHBPPJMNHMC_OFFSET))(GKLLGGAELNG);
	}

	static ::OGDNHOLONOG ELDCCAHPNAN(::UnityEngine::Bounds GAFJAPOOJCH, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::OGDNHOLONOG(*)(::UnityEngine::Bounds, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LIICGIFMIIA_ELDCCAHPNAN_OFFSET))(GAFJAPOOJCH, CBDMOGKMJNH);
	}

	static ::Foundation::Variable_1<::UnityEngine::Vector3> PLECKEDCMNK(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::System::String* EOENMCFOEOH)
	{
		return ((::Foundation::Variable_1<::UnityEngine::Vector3>(*)(::Nap::NapECS::EcsEntity*, ::System::String*))((::PBYTE)hIl2Cpp + LIICGIFMIIA_PLECKEDCMNK_OFFSET))(GKLLGGAELNG, EOENMCFOEOH);
	}

	static ::OGDNHOLONOG IMBBDMOPGIB(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::OGDNHOLONOG(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + LIICGIFMIIA_IMBBDMOPGIB_OFFSET))(ECPAKIFJBGP);
	}
};
