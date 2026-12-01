#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKDPKNECKCJ_ABLFNIBJAGN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EIGCKEOGBCC;
class KPFOCPONJBG;
namespace UnityEngine { class AnimationCurve; }

#define HKDPKNECKCJ_ADCBAAHBKDB_OFFSET UNITYSDK_OFFSET(0x13053680)
#define HKDPKNECKCJ_AFGEIGPANMB_OFFSET UNITYSDK_OFFSET(0x13053410)
#define HKDPKNECKCJ_CHAEPAMBGFB_OFFSET UNITYSDK_OFFSET(0x130530C0)
#define HKDPKNECKCJ_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x13052FC0)
#define HKDPKNECKCJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x13053690)
#define HKDPKNECKCJ_GLKCPGJHMPA_OFFSET UNITYSDK_OFFSET(0x13053490)
#define HKDPKNECKCJ_IJBHBAMMKLP_OFFSET UNITYSDK_OFFSET(0x130533F0)
#define HKDPKNECKCJ_JAADGKOBOEK_OFFSET UNITYSDK_OFFSET(0x13053580)
#define HKDPKNECKCJ_JHPOADJPHIF_OFFSET UNITYSDK_OFFSET(0x130530F0)
#define HKDPKNECKCJ_KECKEKDNGNF_OFFSET UNITYSDK_OFFSET(0x13053570)
#define HKDPKNECKCJ_LFMDFCEAFLP_OFFSET UNITYSDK_OFFSET(0x13053790)
#define HKDPKNECKCJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x130537A0)
#define HKDPKNECKCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13052F30)

inline static constexpr unsigned int HKDPKNECKCJ_TypeDefinitionIndex = 40365;

class HKDPKNECKCJ : public ::System::Object
{
public:
	::KPFOCPONJBG* CNICCJABIBJ; // 0x10
	::Il2CppArray<::EIGCKEOGBCC*>* GHDEIFGLKEC; // 0x18
	::System::Boolean _CFFCOALKMEL_k__BackingField; // 0x20
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 _EGAHEKKBFOD_k__BackingField; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDPKNECKCJ__CTOR_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_EDBCNNNPDBA_OFFSET))(this);
	}

	::UnityEngine::Vector3 CHAEPAMBGFB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_CHAEPAMBGFB_OFFSET))(this);
	}

	::System::Void JHPOADJPHIF(::UnityEngine::Vector3 NMAGNAONLNG, ::HKDPKNECKCJ_ABLFNIBJAGN ABPJOIAFCAM, ::UnityEngine::Vector3 CBADIGMIIOE, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::HKDPKNECKCJ_ABLFNIBJAGN, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_JHPOADJPHIF_OFFSET))(this, NMAGNAONLNG, ABPJOIAFCAM, CBADIGMIIOE, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::UnityEngine::Vector3 IJBHBAMMKLP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_IJBHBAMMKLP_OFFSET))(this);
	}

	::System::Boolean AFGEIGPANMB(::HKDPKNECKCJ_ABLFNIBJAGN OMOBEICABCN)
	{
		return ((::System::Boolean(*)(::PVOID, ::HKDPKNECKCJ_ABLFNIBJAGN))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_AFGEIGPANMB_OFFSET))(this, OMOBEICABCN);
	}

	::UnityEngine::Vector3 GLKCPGJHMPA(::HKDPKNECKCJ_ABLFNIBJAGN OMOBEICABCN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::HKDPKNECKCJ_ABLFNIBJAGN))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_GLKCPGJHMPA_OFFSET))(this, OMOBEICABCN);
	}

	::System::Void KECKEKDNGNF(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_KECKEKDNGNF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JAADGKOBOEK(::System::Int32 IGDADEKCFMG, ::UnityEngine::Vector3 BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_JAADGKOBOEK_OFFSET))(this, IGDADEKCFMG, BNAKFKHPKDO);
	}

	::System::Void ADCBAAHBKDB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_ADCBAAHBKDB_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::HKDPKNECKCJ* FCMCFAJKCED()
	{
		return ((::HKDPKNECKCJ*(*)())((::PBYTE)hIl2Cpp + HKDPKNECKCJ_FCMCFAJKCED_OFFSET))();
	}

	::System::Boolean LFMDFCEAFLP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_LFMDFCEAFLP_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HKDPKNECKCJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}
};
