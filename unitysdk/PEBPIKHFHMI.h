#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/HKFOCMMGBHM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/System/ValueTuple_2.h"

class OAALICBPEFO;
namespace PipelineCamera { template <typename T> class CircularBuffer_1; }
namespace System { class String; }

#define PEBPIKHFHMI_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x14A7DC90)
#define PEBPIKHFHMI_EDAIMJEPNOI_OFFSET UNITYSDK_OFFSET(0x14A7EAF0)
#define PEBPIKHFHMI_GKCIHHFHGNK_OFFSET UNITYSDK_OFFSET(0x14A7F960)
#define PEBPIKHFHMI_KCGLBFEEPEA_OFFSET UNITYSDK_OFFSET(0x14A7F4E0)
#define PEBPIKHFHMI_KPEFNGHDOMJ_OFFSET UNITYSDK_OFFSET(0x14A7F420)
#define PEBPIKHFHMI_MKNFDNBLCAG_1_OFFSET UNITYSDK_OFFSET(0x14A7EFC0)
#define PEBPIKHFHMI_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x14A7EB60)
#define PEBPIKHFHMI_OOCFLNKCGFN_1_OFFSET UNITYSDK_OFFSET(0x14A7FA70)
#define PEBPIKHFHMI_OOCFLNKCGFN_OFFSET UNITYSDK_OFFSET(0x14A7F9F0)
#define PEBPIKHFHMI_PGELCOJEHPM_OFFSET UNITYSDK_OFFSET(0x14A7DC10)
#define PEBPIKHFHMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A7F410)
#define PEBPIKHFHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7F3C0)

inline static constexpr unsigned int PEBPIKHFHMI_TypeDefinitionIndex = 85783;

class PEBPIKHFHMI : public ::System::Object
{
public:
	static ::UnityEngine::Color32* StaticGet_ONOLILCNOJI()
	{
		return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(PEBPIKHFHMI_TypeDefinitionIndex)->GetStaticField(0x147C0);
	}
	::PipelineCamera::CircularBuffer_1<::System::Object*>* KAACPAGPPIF; // 0x10
	::System::Single EFPCOEKOGNJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBPIKHFHMI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEBPIKHFHMI__CCTOR_OFFSET))();
	}

	::System::Void PGELCOJEHPM(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_PGELCOJEHPM_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Void DCMPOOAKAFH(::OAALICBPEFO* IIGKMCMNIFP, ::System::Int32 ECGJLIKEBJH, ::System::Single MPALACHKNEL, ::System::Single HNADDAHLIFJ, ::System::Single ODFAODKOLDE, ::System::Nullable_1<::System::ValueTuple_2<::System::Single, ::System::Single>> CBADIGMIIOE)
	{
		return ((::System::Void(*)(::PVOID, ::OAALICBPEFO*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Nullable_1<::System::ValueTuple_2<::System::Single, ::System::Single>>))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_DCMPOOAKAFH_OFFSET))(this, IIGKMCMNIFP, ECGJLIKEBJH, MPALACHKNEL, HNADDAHLIFJ, ODFAODKOLDE, CBADIGMIIOE);
	}

	::System::Single EDAIMJEPNOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_EDAIMJEPNOI_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::System::Single& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_MKNFDNBLCAG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void MKNFDNBLCAG_1(::System::Single LHPBAGCFALE, ::System::Single& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_MKNFDNBLCAG_1_OFFSET))(this, LHPBAGCFALE, PHHDCIKMJBO);
	}

	static ::System::String* KPEFNGHDOMJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_KPEFNGHDOMJ_OFFSET))(HNKPIJBBEMN);
	}

	::System::Int32 KCGLBFEEPEA(::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM> FEJGHKDKIIL, ::System::Single MPALACHKNEL, ::System::Single NHCHBPOCBMB, ::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM>, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_KCGLBFEEPEA_OFFSET))(this, FEJGHKDKIIL, MPALACHKNEL, NHCHBPOCBMB, MLDKJGPIENO, NEHCFJOIMHL);
	}

	static ::System::Void GKCIHHFHGNK(::System::Single& MLDKJGPIENO, ::System::Single& NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_GKCIHHFHGNK_OFFSET))(MLDKJGPIENO, NEHCFJOIMHL);
	}

	::System::Void OOCFLNKCGFN(::System::Single& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_OOCFLNKCGFN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void OOCFLNKCGFN_1(::System::Single LHPBAGCFALE, ::System::Single& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_OOCFLNKCGFN_1_OFFSET))(this, LHPBAGCFALE, PHHDCIKMJBO);
	}
};
