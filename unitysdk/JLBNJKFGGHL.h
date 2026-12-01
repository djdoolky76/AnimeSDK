#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class SphereCollider; }
namespace UnityEngine { class Transform; }

#define JLBNJKFGGHL_CJEKHBIIEME_OFFSET UNITYSDK_OFFSET(0xFED4FD0)
#define JLBNJKFGGHL_KMFPIKJADGI_OFFSET UNITYSDK_OFFSET(0xFED4FB0)
#define JLBNJKFGGHL_LJNDFBPIFMD_OFFSET UNITYSDK_OFFSET(0xFED5000)
#define JLBNJKFGGHL_MBJGNMJPNPE_OFFSET UNITYSDK_OFFSET(0xFED4EB0)
#define JLBNJKFGGHL_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0xFED4FE0)
#define JLBNJKFGGHL__CTOR_OFFSET UNITYSDK_OFFSET(0xFED4DE0)

inline static constexpr unsigned int JLBNJKFGGHL_TypeDefinitionIndex = 40666;

class JLBNJKFGGHL : public ::System::Object
{
public:
	::UnityEngine::SphereCollider* BEPEKINBCBB; // 0x10
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x18
	::UnityEngine::Vector3 MHLILJEPIAO; // 0x20
	::System::Single FMNABNMEILO; // 0x2C
	::System::Single HACCGKFLJFP; // 0x30
	::UnityEngine::Vector3 MBNFCEBAOPL; // 0x34

	::System::Void _ctor(::UnityEngine::SphereCollider* FAPFMOHKPMI, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SphereCollider*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JLBNJKFGGHL__CTOR_OFFSET))(this, FAPFMOHKPMI, CBDMOGKMJNH);
	}

	::System::Void MBJGNMJPNPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBNJKFGGHL_MBJGNMJPNPE_OFFSET))(this);
	}

	::UnityEngine::Vector3 KMFPIKJADGI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBNJKFGGHL_KMFPIKJADGI_OFFSET))(this);
	}

	::System::Single CJEKHBIIEME()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBNJKFGGHL_CJEKHBIIEME_OFFSET))(this);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBNJKFGGHL_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Single LJNDFBPIFMD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBNJKFGGHL_LJNDFBPIFMD_OFFSET))(this);
	}
};
