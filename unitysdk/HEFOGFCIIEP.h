#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBMPMMEBPND.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define HEFOGFCIIEP_AJAACNGJPIH_OFFSET UNITYSDK_OFFSET(0x7EB630)
#define HEFOGFCIIEP_CEPLDJPPNAH_OFFSET UNITYSDK_OFFSET(0x15C96590)
#define HEFOGFCIIEP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7EB380)
#define HEFOGFCIIEP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB340)
#define HEFOGFCIIEP_FCBKBDFPNLB_OFFSET UNITYSDK_OFFSET(0x7EB750)
#define HEFOGFCIIEP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EB480)
#define HEFOGFCIIEP_GKDFHHMGDNE_OFFSET UNITYSDK_OFFSET(0x7EB5A0)
#define HEFOGFCIIEP_ICELGFDOJFC_OFFSET UNITYSDK_OFFSET(0x7EB760)
#define HEFOGFCIIEP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7EB490)
#define HEFOGFCIIEP_JCPPAIEEIGJ_OFFSET UNITYSDK_OFFSET(0x7EB510)
#define HEFOGFCIIEP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7EB6D0)
#define HEFOGFCIIEP_LNMODNEPKMF_OFFSET UNITYSDK_OFFSET(0x7EB770)
#define HEFOGFCIIEP_PPMLGACHDBN_OFFSET UNITYSDK_OFFSET(0x7EB6C0)
#define HEFOGFCIIEP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB270)

inline static constexpr unsigned int HEFOGFCIIEP_TypeDefinitionIndex = 65781;

struct alignas(4) HEFOGFCIIEP
{
	::System::Int32 EPHHCBMDAOM; // 0x10
	::System::Int32 JLCNNNPIPGI; // 0x14
	::System::Int32 DDFKNAPAPHE; // 0x18
	::System::Int32 KNCHBANGCGA; // 0x1C
	::System::Int32 HJJFNIJOBKB; // 0x20
	::System::Int32 NDENNIHIHLB; // 0x24
	::System::Int32 DPFIKICFNAM; // 0x28
	::System::Int32 LAKOMOOMABM; // 0x2C
	::System::Int32 KJIPECBGHFA; // 0x30
	::System::Int32 CGGJNCCKDJO; // 0x34
	::System::Int32 IODFPACCMFC; // 0x38
	::System::Int32 GJHMKOOODFO; // 0x3C
	::System::Int32 MGBJKNALEJP; // 0x40
	::System::Int32 IEBAGEDPIHE; // 0x44
	::JBMPMMEBPND PLDJFNLMPIH; // 0x48
	::System::Boolean GIIINOMNNLK; // 0x4C

	::System::Void _ctor(::JBMPMMEBPND BPFPBADLGCF, ::UnityEngine::Vector3 LMAPKPCPLHA, ::UnityEngine::Vector3 NHMAGAIEOOO, ::System::Single JMOGHKHDPCP, ::System::Single GCLGPANBPLF, ::System::Single LGNAEJNKFLN, ::System::Single IIJILLBLPPG, ::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Int32 LFIOJMBNOPM, ::System::Boolean FFHNHHEOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::JBMPMMEBPND, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HEFOGFCIIEP__CTOR_OFFSET))(this, BPFPBADLGCF, LMAPKPCPLHA, NHMAGAIEOOO, JMOGHKHDPCP, GCLGPANBPLF, LGNAEJNKFLN, IIJILLBLPPG, BLBCOPPEGPJ, LFIOJMBNOPM, FFHNHHEOLCL);
	}

	/*
	::System::Boolean Equals(::HEFOGFCIIEP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HEFOGFCIIEP))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::Vector3 JCPPAIEEIGJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_JCPPAIEEIGJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 GKDFHHMGDNE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_GKDFHHMGDNE_OFFSET))(this);
	}

	::UnityEngine::Vector3 AJAACNGJPIH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_AJAACNGJPIH_OFFSET))(this);
	}

	::System::Single PPMLGACHDBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_PPMLGACHDBN_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Single FCBKBDFPNLB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_FCBKBDFPNLB_OFFSET))(this);
	}

	static ::System::Int32 CEPLDJPPNAH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_CEPLDJPPNAH_OFFSET))(HNKPIJBBEMN);
	}

	::System::Single ICELGFDOJFC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_ICELGFDOJFC_OFFSET))(this);
	}

	::System::Single LNMODNEPKMF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOGFCIIEP_LNMODNEPKMF_OFFSET))(this);
	}
};
