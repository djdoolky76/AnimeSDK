#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/HKFOCMMGBHM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OAALICBPEFO;
namespace PipelineCamera { template <typename T> class CircularBuffer_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define PPDBHKBLOHF_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x187A1D80)
#define PPDBHKBLOHF_EDAIMJEPNOI_OFFSET UNITYSDK_OFFSET(0x187A13E0)
#define PPDBHKBLOHF_EFMHGHHAKME_OFFSET UNITYSDK_OFFSET(0x187A3B20)
#define PPDBHKBLOHF_GKCIHHFHGNK_OFFSET UNITYSDK_OFFSET(0x187A3A20)
#define PPDBHKBLOHF_KCGLBFEEPEA_OFFSET UNITYSDK_OFFSET(0x187A3C10)
#define PPDBHKBLOHF_KEAHBDCOEFN_OFFSET UNITYSDK_OFFSET(0x187A4130)
#define PPDBHKBLOHF_LOGKBAABPEO_1_OFFSET UNITYSDK_OFFSET(0x187A4220)
#define PPDBHKBLOHF_LOGKBAABPEO_OFFSET UNITYSDK_OFFSET(0x187A3AB0)
#define PPDBHKBLOHF_MKNFDNBLCAG_1_OFFSET UNITYSDK_OFFSET(0x187A1920)
#define PPDBHKBLOHF_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x187A1460)
#define PPDBHKBLOHF_OIDIKHBOHJC_OFFSET UNITYSDK_OFFSET(0x187A42A0)
#define PPDBHKBLOHF_PGELCOJEHPM_OFFSET UNITYSDK_OFFSET(0x187A1360)
#define PPDBHKBLOHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x187A3A00)
#define PPDBHKBLOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x187A39B0)

inline static constexpr unsigned int PPDBHKBLOHF_TypeDefinitionIndex = 63988;

class PPDBHKBLOHF : public ::System::Object
{
public:
	static ::UnityEngine::Color32* StaticGet_MAODOOAMJGN()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(PPDBHKBLOHF_TypeDefinitionIndex)->GetStaticField(0xE240);
	}
	static ::UnityEngine::Color32* StaticGet_PDFOOGINELL()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(PPDBHKBLOHF_TypeDefinitionIndex)->GetStaticField(0xE244);
	}
	static ::UnityEngine::Color32* StaticGet_IOCFLCHBKKM()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(PPDBHKBLOHF_TypeDefinitionIndex)->GetStaticField(0xE248);
	}
	::PipelineCamera::CircularBuffer_1<::System::Object*>* KAACPAGPPIF; // 0x10
	::System::Single EFPCOEKOGNJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDBHKBLOHF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPDBHKBLOHF__CCTOR_OFFSET))();
	}

	::System::Void PGELCOJEHPM(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_PGELCOJEHPM_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Single EDAIMJEPNOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_EDAIMJEPNOI_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::UnityEngine::Quaternion& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_MKNFDNBLCAG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void MKNFDNBLCAG_1(::System::Single LHPBAGCFALE, ::UnityEngine::Quaternion& GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_MKNFDNBLCAG_1_OFFSET))(this, LHPBAGCFALE, GPFCLIJHAMB);
	}

	::System::Void DCMPOOAKAFH(::OAALICBPEFO* IIGKMCMNIFP, ::System::Int32 ECGJLIKEBJH, ::System::Single MPALACHKNEL, ::System::Single HNADDAHLIFJ, ::System::Single ODFAODKOLDE, ::System::Nullable_1<::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Quaternion>> CBADIGMIIOE)
	{
		return ((::System::Void(*)(::PVOID, ::OAALICBPEFO*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Nullable_1<::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Quaternion>>))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_DCMPOOAKAFH_OFFSET))(this, IIGKMCMNIFP, ECGJLIKEBJH, MPALACHKNEL, HNADDAHLIFJ, ODFAODKOLDE, CBADIGMIIOE);
	}

	static ::System::Void GKCIHHFHGNK(::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_GKCIHHFHGNK_OFFSET))(MLDKJGPIENO, NEHCFJOIMHL);
	}

	::System::Void LOGKBAABPEO(::System::Single LHPBAGCFALE, ::UnityEngine::Quaternion& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_LOGKBAABPEO_OFFSET))(this, LHPBAGCFALE, PHHDCIKMJBO);
	}

	static ::System::String* EFMHGHHAKME(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_EFMHGHHAKME_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}

	::System::Int32 KCGLBFEEPEA(::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM> EBKGGGDEHMD, ::System::Single MPALACHKNEL, ::System::Single NHCHBPOCBMB, ::System::Func_2<::UnityEngine::Vector3, ::System::Single>* FDCBKAEMMOM, ::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM>, ::System::Single, ::System::Single, ::System::Func_2<::UnityEngine::Vector3, ::System::Single>*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_KCGLBFEEPEA_OFFSET))(this, EBKGGGDEHMD, MPALACHKNEL, NHCHBPOCBMB, FDCBKAEMMOM, MLDKJGPIENO, NEHCFJOIMHL);
	}

	static ::System::String* KEAHBDCOEFN(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_KEAHBDCOEFN_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}

	::System::Void LOGKBAABPEO_1(::UnityEngine::Quaternion& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_LOGKBAABPEO_1_OFFSET))(this, PHHDCIKMJBO);
	}

	static ::System::String* OIDIKHBOHJC(::System::Single HNKPIJBBEMN, ::System::Boolean ILKCCCANIBL)
	{
		return ((::System::String*(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + PPDBHKBLOHF_OIDIKHBOHJC_OFFSET))(HNKPIJBBEMN, ILKCCCANIBL);
	}
};
