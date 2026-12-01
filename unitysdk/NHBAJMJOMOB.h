#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NHBAJMJOMOB_BBFPBCMEEKB_OFFSET UNITYSDK_OFFSET(0x1355CB90)
#define NHBAJMJOMOB_CKJEOIHGCBN_OFFSET UNITYSDK_OFFSET(0x1355CB40)
#define NHBAJMJOMOB_CNFDNEKHEDF_OFFSET UNITYSDK_OFFSET(0x1355CB50)
#define NHBAJMJOMOB_KEKNFJMKHKJ_OFFSET UNITYSDK_OFFSET(0x1355CB70)
#define NHBAJMJOMOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1355CB20)

inline static constexpr unsigned int NHBAJMJOMOB_TypeDefinitionIndex = 54074;

class NHBAJMJOMOB : public ::System::Object
{
public:
	::System::Boolean EPNPLAMHMOF; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 _BIOEGIGPGHE_k__BackingField; // 0x14
	::UnityEngine::Vector3 _KBHKDLECJAJ_k__BackingField; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NHBAJMJOMOB__CTOR_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Void CKJEOIHGCBN(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NHBAJMJOMOB_CKJEOIHGCBN_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 CNFDNEKHEDF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBAJMJOMOB_CNFDNEKHEDF_OFFSET))(this);
	}

	::UnityEngine::Vector3 KEKNFJMKHKJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBAJMJOMOB_KEKNFJMKHKJ_OFFSET))(this);
	}

	::System::Void BBFPBCMEEKB(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NHBAJMJOMOB_BBFPBCMEEKB_OFFSET))(this, HNKPIJBBEMN);
	}
};
