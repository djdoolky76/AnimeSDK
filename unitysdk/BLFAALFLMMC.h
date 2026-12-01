#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BLFAALFLMMC_NMMIOEAPDIG_OFFSET UNITYSDK_OFFSET(0x126B04A0)
#define BLFAALFLMMC__CCTOR_OFFSET UNITYSDK_OFFSET(0x126B0970)
#define BLFAALFLMMC__CTOR_OFFSET UNITYSDK_OFFSET(0x126B0960)

inline static constexpr unsigned int BLFAALFLMMC_TypeDefinitionIndex = 53766;

class BLFAALFLMMC : public ::System::Object
{
public:
	static ::BLFAALFLMMC** StaticGet_IPOGONNLEIC()
	{
		return (::BLFAALFLMMC**)Il2CppClass::FromTypeDefinitionIndex(BLFAALFLMMC_TypeDefinitionIndex)->GetStaticField(0x45DE0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFAALFLMMC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLFAALFLMMC__CCTOR_OFFSET))();
	}

	::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> NMMIOEAPDIG(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 AKGLNEIJBMM, ::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + BLFAALFLMMC_NMMIOEAPDIG_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM, EGFHDHDNGLD);
	}
};
