#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFPJCIBKALB;
namespace UnityEngine { class Transform; }

#define LFPJCIBKALB_HCLLJNAGMFH_CANACCEPTDROP_OFFSET UNITYSDK_OFFSET(0x13F359B0)
#define LFPJCIBKALB_HCLLJNAGMFH_ONDROP_OFFSET UNITYSDK_OFFSET(0x13F35A10)
#define LFPJCIBKALB_HCLLJNAGMFH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F359A0)

inline static constexpr unsigned int LFPJCIBKALB_HCLLJNAGMFH_TypeDefinitionIndex = 85694;

class LFPJCIBKALB_HCLLJNAGMFH : public ::System::Object
{
public:
	::LFPJCIBKALB* LDAKNGLBEOD; // 0x10

	::System::Void _ctor(::LFPJCIBKALB* AJAPLHEMAIB)
	{
		return ((::System::Void(*)(::PVOID, ::LFPJCIBKALB*))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HCLLJNAGMFH__CTOR_OFFSET))(this, AJAPLHEMAIB);
	}

	::System::Boolean CanAcceptDrop(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HCLLJNAGMFH_CANACCEPTDROP_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void OnDrop(::System::Object* KBPOJHFLICI, ::UnityEngine::Transform* PFNIGGGODMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HCLLJNAGMFH_ONDROP_OFFSET))(this, KBPOJHFLICI, PFNIGGGODMN);
	}
};
