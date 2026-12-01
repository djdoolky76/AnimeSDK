#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DPJFLEGMLEG;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Transform; }

#define NMHHLCHFCOC_IJCGHKFHNNB_AKIKOBGDBDF_OFFSET UNITYSDK_OFFSET(0x9FC2F0)
#define NMHHLCHFCOC_IJCGHKFHNNB_CIKEFJCLLBB_OFFSET UNITYSDK_OFFSET(0x9FC260)
#define NMHHLCHFCOC_IJCGHKFHNNB_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x9FC2B0)
#define NMHHLCHFCOC_IJCGHKFHNNB_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x9FC2E0)
#define NMHHLCHFCOC_IJCGHKFHNNB_INOFMBJIAOP_OFFSET UNITYSDK_OFFSET(0x9FC240)
#define NMHHLCHFCOC_IJCGHKFHNNB_JDEFKEDLNFB_OFFSET UNITYSDK_OFFSET(0x9FC370)
#define NMHHLCHFCOC_IJCGHKFHNNB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x9FC2C0)
#define NMHHLCHFCOC_IJCGHKFHNNB_NHNPHIOIJME_OFFSET UNITYSDK_OFFSET(0x9FC280)

inline static constexpr unsigned int NMHHLCHFCOC_IJCGHKFHNNB_TypeDefinitionIndex = 100648;

struct alignas(8) NMHHLCHFCOC_IJCGHKFHNNB
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* HFPALBLPPOO; // 0x18
	::UnityEngine::Transform* CLKJECBGFLL; // 0x20
	::System::Boolean BPHHIDEELOJ; // 0x28
	::System::Byte _padding1[0x7];
	::DPJFLEGMLEG* KEGBIMODPPB; // 0x30
	::UnityEngine::SpriteRenderer* DOIKFOCNJHH; // 0x38
	::DPJFLEGMLEG* PJHCKJLCABE; // 0x40
	::UnityEngine::SpriteRenderer* POCBHGHKCGM; // 0x48
	::UnityEngine::SpriteRenderer* HNFCJHABNDG; // 0x50
	::DPJFLEGMLEG* HIIGCKAKNKE; // 0x58

	::System::Void INOFMBJIAOP(::UnityEngine::Quaternion FKKHKAFNNOB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_INOFMBJIAOP_OFFSET))(this, FKKHKAFNNOB);
	}

	::UnityEngine::Vector3 CIKEFJCLLBB(::System::Int32 BNCBBOGANKC, ::System::Boolean GLCCJKGFMDI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_CIKEFJCLLBB_OFFSET))(this, BNCBBOGANKC, GLCCJKGFMDI);
	}

	/*
	::NMHHLCHFCOC_IJCGHKFHNNB NHNPHIOIJME(::PGPNJLGBBLH LHCBBLIBCLL)
	{
		return ((::NMHHLCHFCOC_IJCGHKFHNNB(*)(::PVOID, ::PGPNJLGBBLH))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_NHNPHIOIJME_OFFSET))(this, LHCBBLIBCLL);
	}
	*/

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_EBKNDCDKOGD_OFFSET))(this);
	}

	/*
	::NMHHLCHFCOC_IJCGHKFHNNB KBMCCJFGBFI(::UnityEngine::Transform* KLONOAAANOL, ::UnityEngine::Transform* EFCNDCABPOH)
	{
		return ((::NMHHLCHFCOC_IJCGHKFHNNB(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_KBMCCJFGBFI_OFFSET))(this, KLONOAAANOL, EFCNDCABPOH);
	}
	*/

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void AKIKOBGDBDF(::UnityEngine::Color FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_AKIKOBGDBDF_OFFSET))(this, FMPOIEBNLFK);
	}

	::System::Void JDEFKEDLNFB(::UnityEngine::GameObject* LEBFKCPFOGN, ::System::String* OELLHCEPMDO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_JDEFKEDLNFB_OFFSET))(this, LEBFKCPFOGN, OELLHCEPMDO);
	}
};
