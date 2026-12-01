#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ADHMPFKECMJ_CLLAIFPHPKF_OFFSET UNITYSDK_OFFSET(0x18D7D6B0)
#define ADHMPFKECMJ_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x18D7D690)
#define ADHMPFKECMJ_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x18D7D6A0)
#define ADHMPFKECMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7D680)

inline static constexpr unsigned int ADHMPFKECMJ_TypeDefinitionIndex = 42730;

class ADHMPFKECMJ : public ::System::Object
{
public:
	::System::Boolean MHKMIOMCFME; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHMPFKECMJ__CTOR_OFFSET))(this);
	}

	::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADHMPFKECMJ_CPJFMLCJPNH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHMPFKECMJ_EAMINLKMEHN_OFFSET))(this);
	}

	::UnityEngine::Vector3 CLLAIFPHPKF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHMPFKECMJ_CLLAIFPHPKF_OFFSET))(this);
	}
};
