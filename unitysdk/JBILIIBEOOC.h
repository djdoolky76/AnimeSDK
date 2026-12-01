#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define JBILIIBEOOC_GIEAAFNAPGB_OFFSET UNITYSDK_OFFSET(0x14861500)
#define JBILIIBEOOC_LEHNIBKKDEO_OFFSET UNITYSDK_OFFSET(0x148615C0)
#define JBILIIBEOOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x148614C0)
#define JBILIIBEOOC__CTOR_OFFSET UNITYSDK_OFFSET(0x148614B0)

inline static constexpr unsigned int JBILIIBEOOC_TypeDefinitionIndex = 63392;

class JBILIIBEOOC : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_CPBIGDJDKDG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JBILIIBEOOC_TypeDefinitionIndex)->GetStaticField(0x15BD0);
	}
	::UnityEngine::Material* ADMMFDBIMBF; // 0x10

	::System::Void _ctor(::UnityEngine::Material* ADMMFDBIMBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + JBILIIBEOOC__CTOR_OFFSET))(this, ADMMFDBIMBF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBILIIBEOOC__CCTOR_OFFSET))();
	}

	::System::Void GIEAAFNAPGB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBILIIBEOOC_GIEAAFNAPGB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LEHNIBKKDEO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JBILIIBEOOC_LEHNIBKKDEO_OFFSET))(this);
	}
};
