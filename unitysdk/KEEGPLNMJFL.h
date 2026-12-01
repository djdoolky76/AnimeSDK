#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/IICJMKAHBLM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class ConfigTimelineCamera_CameraCurveGroup; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }

#define KEEGPLNMJFL_AKEHAMEJCFL_OFFSET UNITYSDK_OFFSET(0x18F38630)
#define KEEGPLNMJFL_BAOKPAHGABL_OFFSET UNITYSDK_OFFSET(0x18F39120)
#define KEEGPLNMJFL_BGIKDBENJAK_OFFSET UNITYSDK_OFFSET(0x18F397A0)
#define KEEGPLNMJFL_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x18F39320)
#define KEEGPLNMJFL_COCBLPKPNJJ_OFFSET UNITYSDK_OFFSET(0x18F38330)
#define KEEGPLNMJFL_COENJJLMIBA_OFFSET UNITYSDK_OFFSET(0x18F37DE0)
#define KEEGPLNMJFL_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x18F39340)
#define KEEGPLNMJFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18F37A00)
#define KEEGPLNMJFL_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x18F38F80)
#define KEEGPLNMJFL_FECPENEAPOE_OFFSET UNITYSDK_OFFSET(0x18F38FA0)
#define KEEGPLNMJFL_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x18F38DA0)
#define KEEGPLNMJFL_GAPKPMHOPCB_OFFSET UNITYSDK_OFFSET(0x18F395F0)
#define KEEGPLNMJFL_IDLHPDIJCAL_OFFSET UNITYSDK_OFFSET(0x18F38730)
#define KEEGPLNMJFL_IGNJFHOFCJO_OFFSET UNITYSDK_OFFSET(0x18F39040)
#define KEEGPLNMJFL_IKPPLDNONNO_OFFSET UNITYSDK_OFFSET(0x18F393D0)
#define KEEGPLNMJFL_KAHCLLACOFJ_1_OFFSET UNITYSDK_OFFSET(0x18F394E0)
#define KEEGPLNMJFL_KAHCLLACOFJ_OFFSET UNITYSDK_OFFSET(0x18F38E00)
#define KEEGPLNMJFL_KBIDJFBGNDO_OFFSET UNITYSDK_OFFSET(0x18F37B60)
#define KEEGPLNMJFL_LPMJAGEEPPD_1_OFFSET UNITYSDK_OFFSET(0x18F396F0)
#define KEEGPLNMJFL_LPMJAGEEPPD_OFFSET UNITYSDK_OFFSET(0x18F387E0)
#define KEEGPLNMJFL_MNHMFFLKPGL_1_OFFSET UNITYSDK_OFFSET(0x18F37D00)
#define KEEGPLNMJFL_MNHMFFLKPGL_OFFSET UNITYSDK_OFFSET(0x18F380F0)
#define KEEGPLNMJFL_NCBIGIJGOGJ_OFFSET UNITYSDK_OFFSET(0x18F38520)
#define KEEGPLNMJFL_NHGHPCEFGBM_OFFSET UNITYSDK_OFFSET(0x18F38480)
#define KEEGPLNMJFL_NPGAHIMFHEJ_OFFSET UNITYSDK_OFFSET(0x18F393B0)
#define KEEGPLNMJFL_OFPJHOELINI_1_OFFSET UNITYSDK_OFFSET(0x18F38B70)
#define KEEGPLNMJFL_OFPJHOELINI_OFFSET UNITYSDK_OFFSET(0x18F37C10)
#define KEEGPLNMJFL_OKLEOHBJKJB_OFFSET UNITYSDK_OFFSET(0x18F39640)
#define KEEGPLNMJFL_PGOIHDIIPFL_OFFSET UNITYSDK_OFFSET(0x18F398C0)
#define KEEGPLNMJFL_PNFGHFJGIHP_1_OFFSET UNITYSDK_OFFSET(0x18F39960)
#define KEEGPLNMJFL_PNFGHFJGIHP_OFFSET UNITYSDK_OFFSET(0x18F37AA0)
#define KEEGPLNMJFL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18F378A0)
#define KEEGPLNMJFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F37700)

inline static constexpr unsigned int KEEGPLNMJFL_TypeDefinitionIndex = 57857;

class KEEGPLNMJFL : public ::System::Object
{
public:
	// static const ::System::Single FOGNDKJAGEE; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>* BEKPBADFJJG; // 0x10
	::System::Boolean NCDHMDPCKAL; // 0x18
	::System::Boolean FLIOFCMJALO; // 0x19
	::System::Byte _padding0[0x2];
	::System::Single HCPLBKENEPE; // 0x1C
	::UnityEngine::Quaternion BBDLBDMPDEA; // 0x20
	::UnityEngine::Vector3 OGENIJMEKCO; // 0x30
	::System::Single KCPHOKGKONE; // 0x3C
	::System::Single NAHMIHGLHDL; // 0x40

	::System::Void _ctor(::MoleMole::ConfigTimelineCamera_CameraCurveGroup* BJAPONOHEDM, ::System::Nullable_1<::UnityEngine::Vector3> LJOADOEBAAK, ::System::Nullable_1<::UnityEngine::Quaternion> KLMNFMFFCGL, ::System::Nullable_1<::System::Single> NKKAHEBHEAJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineCamera_CameraCurveGroup*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + KEEGPLNMJFL__CTOR_OFFSET))(this, BJAPONOHEDM, LJOADOEBAAK, KLMNFMFFCGL, NKKAHEBHEAJ);
	}

	::System::Void _ctor_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>* DALEJOKGKEH, ::System::Nullable_1<::UnityEngine::Vector3> LJOADOEBAAK, ::System::Nullable_1<::UnityEngine::Quaternion> KLMNFMFFCGL, ::System::Nullable_1<::System::Single> NKKAHEBHEAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + KEEGPLNMJFL__CTOR_1_OFFSET))(this, DALEJOKGKEH, LJOADOEBAAK, KLMNFMFFCGL, NKKAHEBHEAJ);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::Quaternion PNFGHFJGIHP(::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_PNFGHFJGIHP_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void COENJJLMIBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_COENJJLMIBA_OFFSET))(this);
	}

	::UnityEngine::Quaternion MNHMFFLKPGL(::System::Single NBEGCDAHBFN, ::System::String* HBPMLNCHOAD, ::System::String* OGOEPMGACHI, ::System::String* LAPBKDJIABB, ::UnityEngine::Quaternion AAAHGNDPJFJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_MNHMFFLKPGL_OFFSET))(this, NBEGCDAHBFN, HBPMLNCHOAD, OGOEPMGACHI, LAPBKDJIABB, AAAHGNDPJFJ);
	}

	::System::Boolean NHGHPCEFGBM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_NHGHPCEFGBM_OFFSET))(this);
	}

	::UnityEngine::Quaternion AKEHAMEJCFL(::System::Single JEPOLGCOENJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_AKEHAMEJCFL_OFFSET))(this, JEPOLGCOENJ);
	}

	::IICJMKAHBLM LPMJAGEEPPD(::System::Single NBEGCDAHBFN, ::IICJMKAHBLM& AAAHGNDPJFJ)
	{
		return ((::IICJMKAHBLM(*)(::PVOID, ::System::Single, ::IICJMKAHBLM&))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_LPMJAGEEPPD_OFFSET))(this, NBEGCDAHBFN, AAAHGNDPJFJ);
	}

	::UnityEngine::Quaternion OFPJHOELINI(::System::Single NBEGCDAHBFN, ::UnityEngine::Quaternion AAAHGNDPJFJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_OFPJHOELINI_OFFSET))(this, NBEGCDAHBFN, AAAHGNDPJFJ);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> FKEKDLOBDHG()
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_FKEKDLOBDHG_OFFSET))(this);
	}

	::UnityEngine::Vector3 KAHCLLACOFJ(::System::Single NBEGCDAHBFN, ::System::String* HBPMLNCHOAD, ::System::String* OGOEPMGACHI, ::System::String* LAPBKDJIABB, ::System::Nullable_1<::UnityEngine::Vector3> AAAHGNDPJFJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::String*, ::System::String*, ::System::String*, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_KAHCLLACOFJ_OFFSET))(this, NBEGCDAHBFN, HBPMLNCHOAD, OGOEPMGACHI, LAPBKDJIABB, AAAHGNDPJFJ);
	}

	::System::Single FBJFOKLIEAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::Single COCBLPKPNJJ(::System::String* ILGCCLCKLBP, ::System::Single NBEGCDAHBFN, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_COCBLPKPNJJ_OFFSET))(this, ILGCCLCKLBP, NBEGCDAHBFN, AAAHGNDPJFJ);
	}

	::System::Boolean FECPENEAPOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_FECPENEAPOE_OFFSET))(this);
	}

	::System::Boolean KBIDJFBGNDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_KBIDJFBGNDO_OFFSET))(this);
	}

	::System::Single IGNJFHOFCJO(::System::Single JEPOLGCOENJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_IGNJFHOFCJO_OFFSET))(this, JEPOLGCOENJ);
	}

	::System::Single CIJBKNHNJBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_DIGJNPILPGD_OFFSET))(this);
	}

	::System::Boolean NPGAHIMFHEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_NPGAHIMFHEJ_OFFSET))(this);
	}

	::UnityEngine::Quaternion OFPJHOELINI_1(::System::Single NBEGCDAHBFN, ::System::String* HBPMLNCHOAD, ::System::String* OGOEPMGACHI, ::System::String* LAPBKDJIABB, ::System::String* NOHLIGCGJCM, ::UnityEngine::Quaternion AAAHGNDPJFJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_OFPJHOELINI_1_OFFSET))(this, NBEGCDAHBFN, HBPMLNCHOAD, OGOEPMGACHI, LAPBKDJIABB, NOHLIGCGJCM, AAAHGNDPJFJ);
	}

	::UnityEngine::Vector3 IKPPLDNONNO(::System::Single JEPOLGCOENJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_IKPPLDNONNO_OFFSET))(this, JEPOLGCOENJ);
	}

	::System::Single BAOKPAHGABL(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_BAOKPAHGABL_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Boolean GAPKPMHOPCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_GAPKPMHOPCB_OFFSET))(this);
	}

	::System::Boolean OKLEOHBJKJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_OKLEOHBJKJB_OFFSET))(this);
	}

	::UnityEngine::Vector3 KAHCLLACOFJ_1(::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_KAHCLLACOFJ_1_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Boolean NCBIGIJGOGJ(::System::String* ILGCCLCKLBP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_NCBIGIJGOGJ_OFFSET))(this, ILGCCLCKLBP);
	}

	::IICJMKAHBLM LPMJAGEEPPD_1(::System::Single NBEGCDAHBFN)
	{
		return ((::IICJMKAHBLM(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_LPMJAGEEPPD_1_OFFSET))(this, NBEGCDAHBFN);
	}

	::IICJMKAHBLM BGIKDBENJAK(::System::Single JEPOLGCOENJ, ::IICJMKAHBLM& AAAHGNDPJFJ)
	{
		return ((::IICJMKAHBLM(*)(::PVOID, ::System::Single, ::IICJMKAHBLM&))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_BGIKDBENJAK_OFFSET))(this, JEPOLGCOENJ, AAAHGNDPJFJ);
	}

	::System::Boolean PGOIHDIIPFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_PGOIHDIIPFL_OFFSET))(this);
	}

	::UnityEngine::Quaternion PNFGHFJGIHP_1(::System::Single NBEGCDAHBFN, ::System::String* HBPMLNCHOAD, ::System::String* OGOEPMGACHI, ::System::String* LAPBKDJIABB, ::System::Nullable_1<::UnityEngine::Quaternion> AAAHGNDPJFJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::System::String*, ::System::String*, ::System::String*, ::System::Nullable_1<::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_PNFGHFJGIHP_1_OFFSET))(this, NBEGCDAHBFN, HBPMLNCHOAD, OGOEPMGACHI, LAPBKDJIABB, AAAHGNDPJFJ);
	}

	::UnityEngine::Quaternion MNHMFFLKPGL_1(::System::Single NBEGCDAHBFN, ::UnityEngine::Quaternion AAAHGNDPJFJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_MNHMFFLKPGL_1_OFFSET))(this, NBEGCDAHBFN, AAAHGNDPJFJ);
	}

	::System::Single IDLHPDIJCAL(::System::Single JEPOLGCOENJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEEGPLNMJFL_IDLHPDIJCAL_OFFSET))(this, JEPOLGCOENJ);
	}
};
