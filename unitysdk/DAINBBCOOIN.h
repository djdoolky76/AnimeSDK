#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define DAINBBCOOIN_CLEAN_OFFSET UNITYSDK_OFFSET(0x132598F0)
#define DAINBBCOOIN_GHEBKHJFADG_OFFSET UNITYSDK_OFFSET(0x13255E20)
#define DAINBBCOOIN_HKOOEHEKDAD_OFFSET UNITYSDK_OFFSET(0x13259830)
#define DAINBBCOOIN_IPHIAEDAMMI_OFFSET UNITYSDK_OFFSET(0x13259AF0)
#define DAINBBCOOIN_KGDBFMPABFL_OFFSET UNITYSDK_OFFSET(0x13259AD0)
#define DAINBBCOOIN_LDGFKKGIMLI_OFFSET UNITYSDK_OFFSET(0x13259940)
#define DAINBBCOOIN_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x13257A80)
#define DAINBBCOOIN_LMABKHCDJNB_OFFSET UNITYSDK_OFFSET(0x132598A0)
#define DAINBBCOOIN_MFJLCCIFFGE_OFFSET UNITYSDK_OFFSET(0x13259AE0)
#define DAINBBCOOIN_ONPKIMNJCDK_OFFSET UNITYSDK_OFFSET(0x13259AC0)
#define DAINBBCOOIN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13259890)
#define DAINBBCOOIN__CTOR_OFFSET UNITYSDK_OFFSET(0x132597D0)

inline static constexpr unsigned int DAINBBCOOIN_TypeDefinitionIndex = 53276;

class DAINBBCOOIN : public ::System::Object
{
public:
	::UnityEngine::Transform* _DLBHOCJBJKG_k__BackingField; // 0x10
	::UnityEngine::GameObject* _KKCANOFBIPJ_k__BackingField; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DAINBBCOOIN__CTOR_OFFSET))(this, NNMAMNEJJAL);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINBBCOOIN__CTOR_1_OFFSET))(this);
	}

	::System::Void LMABKHCDJNB(::System::Boolean HNKPIJBBEMN, ::System::Boolean FNIKCMOFNID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DAINBBCOOIN_LMABKHCDJNB_OFFSET))(this, HNKPIJBBEMN, FNIKCMOFNID);
	}

	::System::Void Clean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINBBCOOIN_CLEAN_OFFSET))(this);
	}

	::System::Boolean LDGFKKGIMLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINBBCOOIN_LDGFKKGIMLI_OFFSET))(this);
	}

	::System::Void GHEBKHJFADG(::System::Boolean HNKPIJBBEMN, ::System::Boolean FNIKCMOFNID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DAINBBCOOIN_GHEBKHJFADG_OFFSET))(this, HNKPIJBBEMN, FNIKCMOFNID);
	}

	::UnityEngine::Transform* ONPKIMNJCDK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINBBCOOIN_ONPKIMNJCDK_OFFSET))(this);
	}

	::UnityEngine::GameObject* KGDBFMPABFL()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAINBBCOOIN_KGDBFMPABFL_OFFSET))(this);
	}

	::System::Void MFJLCCIFFGE(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DAINBBCOOIN_MFJLCCIFFGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IPHIAEDAMMI(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DAINBBCOOIN_IPHIAEDAMMI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HKOOEHEKDAD(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DAINBBCOOIN_HKOOEHEKDAD_OFFSET))(this, NNMAMNEJJAL);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAINBBCOOIN_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}
};
