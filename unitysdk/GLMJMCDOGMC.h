#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Battle { class ScratchConfigObject; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define GLMJMCDOGMC_CBPHFKPPPDI_1_OFFSET UNITYSDK_OFFSET(0x151FFBB0)
#define GLMJMCDOGMC_CBPHFKPPPDI_2_OFFSET UNITYSDK_OFFSET(0x152000B0)
#define GLMJMCDOGMC_CBPHFKPPPDI_OFFSET UNITYSDK_OFFSET(0x151FF670)
#define GLMJMCDOGMC_CINOKOOIPFD_OFFSET UNITYSDK_OFFSET(0x151FF420)
#define GLMJMCDOGMC__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FF410)

inline static constexpr unsigned int GLMJMCDOGMC_TypeDefinitionIndex = 80289;

class GLMJMCDOGMC : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::Battle::ScratchConfigObject*>** StaticGet_GAOOHKFOKKL()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Battle::ScratchConfigObject*>**)Il2CppClass::FromTypeDefinitionIndex(GLMJMCDOGMC_TypeDefinitionIndex)->GetStaticField(0x43D20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLMJMCDOGMC__CCTOR_OFFSET))();
	}

	static ::System::Void CINOKOOIPFD(::System::Collections::Generic::List_1<::MoleMole::Battle::ScratchConfigObject*>* NLFJGMHELHN)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Battle::ScratchConfigObject*>*))((::PBYTE)hIl2Cpp + GLMJMCDOGMC_CINOKOOIPFD_OFFSET))(NLFJGMHELHN);
	}

	static ::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Vector3> CBPHFKPPPDI(::MoleMole::Battle::Entity* BHNEOCNNOIB, ::UnityEngine::Vector3 ENFIJBEONCO)
	{
		return ((::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Vector3>(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GLMJMCDOGMC_CBPHFKPPPDI_OFFSET))(BHNEOCNNOIB, ENFIJBEONCO);
	}

	static ::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Vector3> CBPHFKPPPDI_1(::UnityEngine::Collider* ECPAKIFJBGP, ::UnityEngine::Vector3 ENFIJBEONCO)
	{
		return ((::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Vector3>(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GLMJMCDOGMC_CBPHFKPPPDI_1_OFFSET))(ECPAKIFJBGP, ENFIJBEONCO);
	}

	static ::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Vector3> CBPHFKPPPDI_2(::UnityEngine::RaycastHit HGBIMOMLDMH)
	{
		return ((::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Vector3>(*)(::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + GLMJMCDOGMC_CBPHFKPPPDI_2_OFFSET))(HGBIMOMLDMH);
	}
};
