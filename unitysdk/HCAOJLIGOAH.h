#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/AIMoveTargetType.h"
#include "unitysdk/MoleMole/AITargetType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define HCAOJLIGOAH_FNMADLFMONC_OFFSET UNITYSDK_OFFSET(0x188A7E60)
#define HCAOJLIGOAH_HEJEJELGHKM_OFFSET UNITYSDK_OFFSET(0x188A6EA0)
#define HCAOJLIGOAH_HOMKJPOCCMD_OFFSET UNITYSDK_OFFSET(0x188A8350)
#define HCAOJLIGOAH_MBCFLDEEEBJ_OFFSET UNITYSDK_OFFSET(0x188A81B0)
#define HCAOJLIGOAH_NOCJCOBFLJC_OFFSET UNITYSDK_OFFSET(0x188A82B0)

inline static constexpr unsigned int HCAOJLIGOAH_TypeDefinitionIndex = 61018;

class HCAOJLIGOAH : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 HEJEJELGHKM(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::MoleMole::AIMoveTargetType GLJNDMNLNIJ, ::System::Boolean& FEJGHKDKIIL, ::System::String* DOEGAEOJGPB, ::System::String* EOENMCFOEOH, ::System::String* KLBHGCLDECF)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Battle::Entity*, ::MoleMole::AIMoveTargetType, ::System::Boolean&, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HCAOJLIGOAH_HEJEJELGHKM_OFFSET))(MFHPCLJIBGA, GLJNDMNLNIJ, FEJGHKDKIIL, DOEGAEOJGPB, EOENMCFOEOH, KLBHGCLDECF);
	}

	static ::MoleMole::Battle::Entity* FNMADLFMONC(::MoleMole::Battle::Entity* BLCJIDCNOJE, ::MoleMole::AITargetType GLJNDMNLNIJ, ::System::String* HNPGCFKPBAN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::MoleMole::Battle::Entity*, ::MoleMole::AITargetType, ::System::String*))((::PBYTE)hIl2Cpp + HCAOJLIGOAH_FNMADLFMONC_OFFSET))(BLCJIDCNOJE, GLJNDMNLNIJ, HNPGCFKPBAN);
	}

	static ::System::Boolean MBCFLDEEEBJ(::System::String* EHNNIEBBOBM, ::UnityEngine::Vector3& DPMGKOELAAK, ::UnityEngine::Quaternion& JFOEKHHHJMB)
	{
		return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + HCAOJLIGOAH_MBCFLDEEEBJ_OFFSET))(EHNNIEBBOBM, DPMGKOELAAK, JFOEKHHHJMB);
	}

	static ::System::Void NOCJCOBFLJC(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + HCAOJLIGOAH_NOCJCOBFLJC_OFFSET))(GKLLGGAELNG, HNKPIJBBEMN);
	}

	static ::System::Boolean HOMKJPOCCMD(::MoleMole::Battle::Entity* BLCJIDCNOJE, ::System::String* EOMCHJJNMBC, ::UnityEngine::Vector3& DPMGKOELAAK, ::UnityEngine::Quaternion& JFOEKHHHJMB)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::String*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + HCAOJLIGOAH_HOMKJPOCCMD_OFFSET))(BLCJIDCNOJE, EOMCHJJNMBC, DPMGKOELAAK, JFOEKHHHJMB);
	}
};
