#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_ETHEREYESRIBBONGENERATOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x131535D0)
#define MOLEMOLE_ETHEREYESRIBBONGENERATOR_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x131560B0)
#define MOLEMOLE_ETHEREYESRIBBONGENERATOR_FADOKPLBCAM_OFFSET UNITYSDK_OFFSET(0x13154130)
#define MOLEMOLE_ETHEREYESRIBBONGENERATOR_LEFBLKJGABF_OFFSET UNITYSDK_OFFSET(0x13153980)
#define MOLEMOLE_ETHEREYESRIBBONGENERATOR_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x13153580)
#define MOLEMOLE_ETHEREYESRIBBONGENERATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13153480)
#define MOLEMOLE_ETHEREYESRIBBONGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x13153920)
#define MOLEMOLE_ETHEREYESRIBBONGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13156040)

namespace MoleMole
{
	inline static constexpr unsigned int EtherEyesRibbonGenerator_TypeDefinitionIndex = 83788;

	class EtherEyesRibbonGenerator : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* startPoint; // 0x18
		::Il2CppArray<::UnityEngine::Transform*>* endPoints; // 0x20
		::System::Single stripWidth; // 0x28
		::System::Single tilePerUnit; // 0x2C
		::System::Single uvOffset; // 0x30
		::System::Single desiredSegmentLength; // 0x34
		::System::Single midAlphaBand; // 0x38
		::System::Single midAlpha; // 0x3C
		::UnityEngine::MeshFilter* MIMHOAIMODA; // 0x40
		::UnityEngine::Mesh* CENCPIJHPGK; // 0x48
		::UnityEngine::Vector3 OOJEPJMMFKD; // 0x50
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* GLFBJGPOKEO; // 0x60
		::Il2CppArray<::System::Int32>* FAMAJHCDKCA; // 0x68
		::System::Single BEMHOEPMFKL; // 0x70
		::System::Single ALCGMFFGPBD; // 0x74
		::System::Boolean OIFELFHKMEO; // 0x78
		::System::Byte _padding1[0x3];
		::System::Single BADOCJDBFBN; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR_ONENABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR_UPDATE_OFFSET))(this);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Boolean LEFBLKJGABF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR_LEFBLKJGABF_OFFSET))(this);
		}

		::System::Void FADOKPLBCAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR_FADOKPLBCAM_OFFSET))(this);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ETHEREYESRIBBONGENERATOR_OGBIOAILLCO_OFFSET))(this);
		}
	};
}
