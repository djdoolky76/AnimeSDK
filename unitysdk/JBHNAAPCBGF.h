#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JBHNAAPCBGF_FNGCLONMDMI_OFFSET UNITYSDK_OFFSET(0x14D84690)
#define JBHNAAPCBGF_NMMIOEAPDIG_OFFSET UNITYSDK_OFFSET(0x14D83BD0)
#define JBHNAAPCBGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D847C0)
#define JBHNAAPCBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14D847B0)

inline static constexpr unsigned int JBHNAAPCBGF_TypeDefinitionIndex = 90535;

class JBHNAAPCBGF : public ::System::Object
{
public:
	static ::JBHNAAPCBGF** StaticGet_IPOGONNLEIC()
	{
		return (::JBHNAAPCBGF**)Il2CppClass::FromTypeDefinitionIndex(JBHNAAPCBGF_TypeDefinitionIndex)->GetStaticField(0x343E0);
	}
	// static const ::System::Single CMKPNJCNPCA; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHNAAPCBGF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBHNAAPCBGF__CCTOR_OFFSET))();
	}

	::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> NMMIOEAPDIG(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 AKGLNEIJBMM, ::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + JBHNAAPCBGF_NMMIOEAPDIG_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM, EGFHDHDNGLD);
	}

	static ::System::Boolean FNGCLONMDMI(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3& ELELBOICLCK)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JBHNAAPCBGF_FNGCLONMDMI_OFFSET))(FAMHCMKDHNF, ELELBOICLCK);
	}
};
