#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFAMACGAAND.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GBBPMAEPDNE_MMEMHANPNNB;
namespace UnityEngine { class Transform; }

#define GBBPMAEPDNE_HKIIABOMIPN_DAPGLHHMCEI_OFFSET UNITYSDK_OFFSET(0x1575EF10)
#define GBBPMAEPDNE_HKIIABOMIPN_IFPPEJFBHBF_OFFSET UNITYSDK_OFFSET(0x1575EDD0)
#define GBBPMAEPDNE_HKIIABOMIPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1575EDC0)

inline static constexpr unsigned int GBBPMAEPDNE_HKIIABOMIPN_TypeDefinitionIndex = 84158;

class GBBPMAEPDNE_HKIIABOMIPN : public ::System::Object
{
public:
	::GBBPMAEPDNE_MMEMHANPNNB* JOKIHLJDNPP; // 0x10
	::UnityEngine::Transform* FJHAENILGIO; // 0x18
	::UnityEngine::Vector3 DLKFGBDLMKG; // 0x20
	::OFAMACGAAND IBJFEGJIOHL; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_HKIIABOMIPN__CTOR_OFFSET))(this);
	}

	::System::Void IFPPEJFBHBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_HKIIABOMIPN_IFPPEJFBHBF_OFFSET))(this);
	}

	::System::Void DAPGLHHMCEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_HKIIABOMIPN_DAPGLHHMCEI_OFFSET))(this);
	}
};
