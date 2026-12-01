#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/AJHAIHGOPNH.h"

class JMOBEEGOAEP;
class NCKJIGLPMOH;
class NGGDPCBGEGH;
class PILKDJCIGDL;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JAGECMMFGLL_BFLLJCAPKGM_OFFSET UNITYSDK_OFFSET(0x18EECA90)
#define JAGECMMFGLL_BHNJGOOFPAB_OFFSET UNITYSDK_OFFSET(0x18EECA20)
#define JAGECMMFGLL_CGMFBCDFMHD_OFFSET UNITYSDK_OFFSET(0x18EED2C0)
#define JAGECMMFGLL_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x18EECA30)
#define JAGECMMFGLL_OELFMFPILGA_OFFSET UNITYSDK_OFFSET(0x18EECA80)
#define JAGECMMFGLL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EEC980)
#define JAGECMMFGLL__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEC940)

inline static constexpr unsigned int JAGECMMFGLL_TypeDefinitionIndex = 45312;

class JAGECMMFGLL : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NPMCOMILFDO()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL_TypeDefinitionIndex)->GetStaticField(0x14350);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HCFLIJBKFDH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL_TypeDefinitionIndex)->GetStaticField(0x14358);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OMCICDBPDKC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL_TypeDefinitionIndex)->GetStaticField(0x14360);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IGIEINMJBFG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL_TypeDefinitionIndex)->GetStaticField(0x14368);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MGLMKEFBAEF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JAGECMMFGLL_TypeDefinitionIndex)->GetStaticField(0x14370);
	}
	::System::String* BCKDHMEIMHL; // 0x10
	::PILKDJCIGDL* EABHKDIAFFK; // 0x18
	::NCKJIGLPMOH* FLLNKIOMJGM; // 0x20
	::JMOBEEGOAEP* DPNENOLNDFB; // 0x28
	::System::Boolean _GNFHAMPIMNL_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAGECMMFGLL__CCTOR_OFFSET))();
	}

	::System::Void BHNJGOOFPAB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JAGECMMFGLL_BHNJGOOFPAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Boolean OELFMFPILGA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_OELFMFPILGA_OFFSET))(this);
	}

	::System::Void BFLLJCAPKGM(::NGGDPCBGEGH* DFAEJKIBHIJ, ::System::Action* GDNNCNNHOIB, ::System::Action_1<::AJHAIHGOPNH>* NDHIOAMFAFK)
	{
		return ((::System::Void(*)(::PVOID, ::NGGDPCBGEGH*, ::System::Action*, ::System::Action_1<::AJHAIHGOPNH>*))((::PBYTE)hIl2Cpp + JAGECMMFGLL_BFLLJCAPKGM_OFFSET))(this, DFAEJKIBHIJ, GDNNCNNHOIB, NDHIOAMFAFK);
	}

	::System::Void CGMFBCDFMHD(::NGGDPCBGEGH* DFAEJKIBHIJ, ::System::Action* GDNNCNNHOIB, ::System::Action_1<::AJHAIHGOPNH>* NDHIOAMFAFK)
	{
		return ((::System::Void(*)(::PVOID, ::NGGDPCBGEGH*, ::System::Action*, ::System::Action_1<::AJHAIHGOPNH>*))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CGMFBCDFMHD_OFFSET))(this, DFAEJKIBHIJ, GDNNCNNHOIB, NDHIOAMFAFK);
	}
};
