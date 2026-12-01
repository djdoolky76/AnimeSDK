#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define MIDBKBAKKIB_AHCFMGKFONG_OFFSET UNITYSDK_OFFSET(0x12312030)
#define MIDBKBAKKIB_MDEFNHKNGGC_OFFSET UNITYSDK_OFFSET(0x12311F70)
#define MIDBKBAKKIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x12311F30)
#define MIDBKBAKKIB__CTOR_OFFSET UNITYSDK_OFFSET(0x12311F20)

inline static constexpr unsigned int MIDBKBAKKIB_TypeDefinitionIndex = 68010;

class MIDBKBAKKIB : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_CIKOPFLFIGM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MIDBKBAKKIB_TypeDefinitionIndex)->GetStaticField(0x12E20);
	}
	::UnityEngine::Material* ADMMFDBIMBF; // 0x10

	::System::Void _ctor(::UnityEngine::Material* ADMMFDBIMBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIDBKBAKKIB__CTOR_OFFSET))(this, ADMMFDBIMBF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIDBKBAKKIB__CCTOR_OFFSET))();
	}

	::System::Void MDEFNHKNGGC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIDBKBAKKIB_MDEFNHKNGGC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single AHCFMGKFONG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDBKBAKKIB_AHCFMGKFONG_OFFSET))(this);
	}
};
