#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCDBBADEHEN;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Rendering::Universal { class TextureSheetRenderer; }

#define MBFKOFDPNPO_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x217DE920)
#define MBFKOFDPNPO_GECEMCGNJFF_OFFSET UNITYSDK_OFFSET(0x217DE990)
#define MBFKOFDPNPO_IPAONIIDLOK_OFFSET UNITYSDK_OFFSET(0x217DEC30)
#define MBFKOFDPNPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x217DE870)
#define MBFKOFDPNPO__CTOR_OFFSET UNITYSDK_OFFSET(0x217DE860)

inline static constexpr unsigned int MBFKOFDPNPO_TypeDefinitionIndex = 100535;

class MBFKOFDPNPO : public ::System::Object
{
public:
	::System::String* FKBFHPKBCKL; // 0x10
	::UnityEngine::GameObject* DKFBONNHPPO; // 0x18
	::HCDBBADEHEN* IHLDAGIKMKN; // 0x20
	::UnityEngine::Rendering::Universal::TextureSheetRenderer* EJPJOCOJABM; // 0x28
	::System::Single HNADDAHLIFJ; // 0x30
	::System::Single JCNPBHNNIJB; // 0x34
	::System::Int32 EDLFHKAJFFF; // 0x38
	::System::Boolean OHFNAFEMBOL; // 0x3C
	::System::Boolean MGEIGCGMJGH; // 0x3D
	::System::Boolean FFHPNLOKCKA; // 0x3E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFKOFDPNPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::System::String* FKBFHPKBCKL, ::UnityEngine::GameObject* DKFBONNHPPO, ::System::Int32 HNADDAHLIFJ, ::System::Int32 EDLFHKAJFFF, ::HCDBBADEHEN* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::HCDBBADEHEN*))((::PBYTE)hIl2Cpp + MBFKOFDPNPO_PJOICDKBJKE_OFFSET))(this, FKBFHPKBCKL, DKFBONNHPPO, HNADDAHLIFJ, EDLFHKAJFFF, IHLDAGIKMKN);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFKOFDPNPO_COOGBFAIECB_OFFSET))(this);
	}

	::UnityEngine::Rendering::Universal::TextureSheetRenderer* GECEMCGNJFF()
	{
		return ((::UnityEngine::Rendering::Universal::TextureSheetRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFKOFDPNPO_GECEMCGNJFF_OFFSET))(this);
	}

	::System::Void IPAONIIDLOK(::System::Boolean BAJHLNMPNGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MBFKOFDPNPO_IPAONIIDLOK_OFFSET))(this, BAJHLNMPNGA);
	}
};
