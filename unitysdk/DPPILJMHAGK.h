#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILEOFBKIADE.h"
#include "unitysdk/System/Object.h"

class CJJCONBOEJH;
class NEKFOIHINDP;
namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class SpriteRenderer; }

#define DPPILJMHAGK_ELPELJHCHMP_OFFSET UNITYSDK_OFFSET(0x14439E40)
#define DPPILJMHAGK_FFIFDIMCJLB_OFFSET UNITYSDK_OFFSET(0x14439CC0)
#define DPPILJMHAGK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14439C60)
#define DPPILJMHAGK_KGPLHILNPPK_OFFSET UNITYSDK_OFFSET(0x14439DB0)
#define DPPILJMHAGK_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14439D10)
#define DPPILJMHAGK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14439D70)
#define DPPILJMHAGK_OEOJBJGIHOA_OFFSET UNITYSDK_OFFSET(0x14439E00)
#define DPPILJMHAGK__CTOR_OFFSET UNITYSDK_OFFSET(0x14439E80)

inline static constexpr unsigned int DPPILJMHAGK_TypeDefinitionIndex = 47967;

class DPPILJMHAGK : public ::System::Object
{
public:
	::UnityEngine::MaterialPropertyBlock* MLPOCMCLIGO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPILJMHAGK__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::SpriteRenderer* FCJLLLOAHFO, ::CJJCONBOEJH* KJHCACIPENN, ::UnityEngine::MaterialPropertyBlock* OGMAGABPMFP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SpriteRenderer*, ::CJJCONBOEJH*, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + DPPILJMHAGK_KBMCCJFGBFI_OFFSET))(this, FCJLLLOAHFO, KJHCACIPENN, OGMAGABPMFP);
	}

	::System::Void FFIFDIMCJLB(::NEKFOIHINDP* DJCDBMOOACH, ::ILEOFBKIADE MPONHNIIGJJ)
	{
		return ((::System::Void(*)(::PVOID, ::NEKFOIHINDP*, ::ILEOFBKIADE))((::PBYTE)hIl2Cpp + DPPILJMHAGK_FFIFDIMCJLB_OFFSET))(this, DJCDBMOOACH, MPONHNIIGJJ);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DPPILJMHAGK_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPILJMHAGK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KGPLHILNPPK(::System::String* IDGMAHKMEDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DPPILJMHAGK_KGPLHILNPPK_OFFSET))(this, IDGMAHKMEDA);
	}

	::System::Void OEOJBJGIHOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPILJMHAGK_OEOJBJGIHOA_OFFSET))(this);
	}

	::System::Void ELPELJHCHMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPILJMHAGK_ELPELJHCHMP_OFFSET))(this);
	}
};
