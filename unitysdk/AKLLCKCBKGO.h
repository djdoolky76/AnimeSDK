#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/HKFOCMMGBHM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"

class OAALICBPEFO;
namespace PipelineCamera { template <typename T> class CircularBuffer_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AKLLCKCBKGO_BAKLNLFKIKG_1_OFFSET UNITYSDK_OFFSET(0x14B27D80)
#define AKLLCKCBKGO_BAKLNLFKIKG_OFFSET UNITYSDK_OFFSET(0x14B27D00)
#define AKLLCKCBKGO_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x14B26690)
#define AKLLCKCBKGO_EDAIMJEPNOI_OFFSET UNITYSDK_OFFSET(0x14B25CF0)
#define AKLLCKCBKGO_EFMHGHHAKME_OFFSET UNITYSDK_OFFSET(0x14B28380)
#define AKLLCKCBKGO_GKCIHHFHGNK_OFFSET UNITYSDK_OFFSET(0x14B282F0)
#define AKLLCKCBKGO_KCGLBFEEPEA_OFFSET UNITYSDK_OFFSET(0x14B27DF0)
#define AKLLCKCBKGO_MKNFDNBLCAG_1_OFFSET UNITYSDK_OFFSET(0x14B26230)
#define AKLLCKCBKGO_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x14B25D70)
#define AKLLCKCBKGO_OIDIKHBOHJC_OFFSET UNITYSDK_OFFSET(0x14B28470)
#define AKLLCKCBKGO_PGELCOJEHPM_OFFSET UNITYSDK_OFFSET(0x14B25C70)
#define AKLLCKCBKGO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B27CE0)
#define AKLLCKCBKGO__CTOR_OFFSET UNITYSDK_OFFSET(0x14B27C90)

inline static constexpr unsigned int AKLLCKCBKGO_TypeDefinitionIndex = 67564;

class AKLLCKCBKGO : public ::System::Object
{
public:
	static ::UnityEngine::Color32* StaticGet_BJGADINHEEF()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(AKLLCKCBKGO_TypeDefinitionIndex)->GetStaticField(0x10B60);
	}
	static ::UnityEngine::Color32* StaticGet_KCJNNELBBJP()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(AKLLCKCBKGO_TypeDefinitionIndex)->GetStaticField(0x10B64);
	}
	::PipelineCamera::CircularBuffer_1<::System::Object*>* KAACPAGPPIF; // 0x10
	::System::Single EFPCOEKOGNJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLLCKCBKGO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKLLCKCBKGO__CCTOR_OFFSET))();
	}

	::System::Void PGELCOJEHPM(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_PGELCOJEHPM_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Single EDAIMJEPNOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_EDAIMJEPNOI_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::UnityEngine::Vector2& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_MKNFDNBLCAG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void MKNFDNBLCAG_1(::System::Single LHPBAGCFALE, ::UnityEngine::Vector2& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_MKNFDNBLCAG_1_OFFSET))(this, LHPBAGCFALE, PHHDCIKMJBO);
	}

	::System::Void DCMPOOAKAFH(::OAALICBPEFO* IIGKMCMNIFP, ::System::Int32 ECGJLIKEBJH, ::System::Single MPALACHKNEL, ::System::Single HNADDAHLIFJ, ::System::Single ODFAODKOLDE, ::System::Nullable_1<::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>> CBADIGMIIOE)
	{
		return ((::System::Void(*)(::PVOID, ::OAALICBPEFO*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Nullable_1<::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>>))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_DCMPOOAKAFH_OFFSET))(this, IIGKMCMNIFP, ECGJLIKEBJH, MPALACHKNEL, HNADDAHLIFJ, ODFAODKOLDE, CBADIGMIIOE);
	}

	::System::Void BAKLNLFKIKG(::UnityEngine::Vector2& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_BAKLNLFKIKG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void BAKLNLFKIKG_1(::System::Single LHPBAGCFALE, ::UnityEngine::Vector2& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_BAKLNLFKIKG_1_OFFSET))(this, LHPBAGCFALE, PHHDCIKMJBO);
	}

	::System::Int32 KCGLBFEEPEA(::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM> EBKGGGDEHMD, ::System::Single MPALACHKNEL, ::System::Single NHCHBPOCBMB, ::System::Func_2<::UnityEngine::Vector2, ::System::Single>* FDCBKAEMMOM, ::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM>, ::System::Single, ::System::Single, ::System::Func_2<::UnityEngine::Vector2, ::System::Single>*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_KCGLBFEEPEA_OFFSET))(this, EBKGGGDEHMD, MPALACHKNEL, NHCHBPOCBMB, FDCBKAEMMOM, MLDKJGPIENO, NEHCFJOIMHL);
	}

	static ::System::Void GKCIHHFHGNK(::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_GKCIHHFHGNK_OFFSET))(MLDKJGPIENO, NEHCFJOIMHL);
	}

	static ::System::String* EFMHGHHAKME(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_EFMHGHHAKME_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}

	static ::System::String* OIDIKHBOHJC(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AKLLCKCBKGO_OIDIKHBOHJC_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}
};
