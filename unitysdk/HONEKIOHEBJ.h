#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/HKFOCMMGBHM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OAALICBPEFO;
namespace PipelineCamera { template <typename T> class CircularBuffer_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HONEKIOHEBJ_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0xD00F550)
#define HONEKIOHEBJ_EDAIMJEPNOI_OFFSET UNITYSDK_OFFSET(0xD011160)
#define HONEKIOHEBJ_EFMHGHHAKME_OFFSET UNITYSDK_OFFSET(0xD011CB0)
#define HONEKIOHEBJ_GKCIHHFHGNK_OFFSET UNITYSDK_OFFSET(0xD011C20)
#define HONEKIOHEBJ_IOAAFOJDIEO_1_OFFSET UNITYSDK_OFFSET(0xD011BA0)
#define HONEKIOHEBJ_IOAAFOJDIEO_OFFSET UNITYSDK_OFFSET(0xD011B30)
#define HONEKIOHEBJ_KCGLBFEEPEA_OFFSET UNITYSDK_OFFSET(0xD011DA0)
#define HONEKIOHEBJ_KEAHBDCOEFN_OFFSET UNITYSDK_OFFSET(0xD0123B0)
#define HONEKIOHEBJ_MKNFDNBLCAG_1_OFFSET UNITYSDK_OFFSET(0xD011680)
#define HONEKIOHEBJ_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0xD0111E0)
#define HONEKIOHEBJ_OIDIKHBOHJC_OFFSET UNITYSDK_OFFSET(0xD0122C0)
#define HONEKIOHEBJ_PGELCOJEHPM_OFFSET UNITYSDK_OFFSET(0xD00F4D0)
#define HONEKIOHEBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0xD011B10)
#define HONEKIOHEBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xD011AC0)

inline static constexpr unsigned int HONEKIOHEBJ_TypeDefinitionIndex = 50442;

class HONEKIOHEBJ : public ::System::Object
{
public:
	static ::UnityEngine::Color32* StaticGet_KCJNNELBBJP()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(HONEKIOHEBJ_TypeDefinitionIndex)->GetStaticField(0xED60);
	}
	static ::UnityEngine::Color32* StaticGet_BJGADINHEEF()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(HONEKIOHEBJ_TypeDefinitionIndex)->GetStaticField(0xED64);
	}
	static ::UnityEngine::Color32* StaticGet_BKDEEMAFODO()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(HONEKIOHEBJ_TypeDefinitionIndex)->GetStaticField(0xED68);
	}
	::PipelineCamera::CircularBuffer_1<::System::Object*>* KAACPAGPPIF; // 0x10
	::System::Single EFPCOEKOGNJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONEKIOHEBJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HONEKIOHEBJ__CCTOR_OFFSET))();
	}

	::System::Void PGELCOJEHPM(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_PGELCOJEHPM_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Void DCMPOOAKAFH(::OAALICBPEFO* IIGKMCMNIFP, ::System::Int32 ECGJLIKEBJH, ::System::Single MPALACHKNEL, ::System::Single HNADDAHLIFJ, ::System::Single ODFAODKOLDE, ::System::Nullable_1<::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>> CBADIGMIIOE)
	{
		return ((::System::Void(*)(::PVOID, ::OAALICBPEFO*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Nullable_1<::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>>))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_DCMPOOAKAFH_OFFSET))(this, IIGKMCMNIFP, ECGJLIKEBJH, MPALACHKNEL, HNADDAHLIFJ, ODFAODKOLDE, CBADIGMIIOE);
	}

	::System::Single EDAIMJEPNOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_EDAIMJEPNOI_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::UnityEngine::Vector3& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_MKNFDNBLCAG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void MKNFDNBLCAG_1(::System::Single LHPBAGCFALE, ::UnityEngine::Vector3& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_MKNFDNBLCAG_1_OFFSET))(this, LHPBAGCFALE, PHHDCIKMJBO);
	}

	::System::Void IOAAFOJDIEO(::System::Single LHPBAGCFALE, ::UnityEngine::Vector3& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_IOAAFOJDIEO_OFFSET))(this, LHPBAGCFALE, PHHDCIKMJBO);
	}

	::System::Void IOAAFOJDIEO_1(::UnityEngine::Vector3& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_IOAAFOJDIEO_1_OFFSET))(this, PHHDCIKMJBO);
	}

	static ::System::Void GKCIHHFHGNK(::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_GKCIHHFHGNK_OFFSET))(MLDKJGPIENO, NEHCFJOIMHL);
	}

	static ::System::String* EFMHGHHAKME(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_EFMHGHHAKME_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}

	::System::Int32 KCGLBFEEPEA(::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM> EBKGGGDEHMD, ::System::Single MPALACHKNEL, ::System::Single NHCHBPOCBMB, ::System::Func_2<::UnityEngine::Vector3, ::System::Single>* FDCBKAEMMOM, ::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM>, ::System::Single, ::System::Single, ::System::Func_2<::UnityEngine::Vector3, ::System::Single>*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_KCGLBFEEPEA_OFFSET))(this, EBKGGGDEHMD, MPALACHKNEL, NHCHBPOCBMB, FDCBKAEMMOM, MLDKJGPIENO, NEHCFJOIMHL);
	}

	static ::System::String* OIDIKHBOHJC(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_OIDIKHBOHJC_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}

	static ::System::String* KEAHBDCOEFN(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HONEKIOHEBJ_KEAHBDCOEFN_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}
};
