#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define EPFNEGMDDLI_AFPNIHLHOLA_OFFSET UNITYSDK_OFFSET(0x81E990)
#define EPFNEGMDDLI_AHNHEFNFLGO_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define EPFNEGMDDLI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x81EAA0)
#define EPFNEGMDDLI_DAJILFNOGFP_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPFNEGMDDLI_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EA40)
#define EPFNEGMDDLI_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x17321740)
#define EPFNEGMDDLI_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define EPFNEGMDDLI_FKGPFJMOOAK_OFFSET UNITYSDK_OFFSET(0x76F990)
#define EPFNEGMDDLI_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x173218C0)
#define EPFNEGMDDLI_GOOPMGPMLIH_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define EPFNEGMDDLI_ILPIHICNOHA_OFFSET UNITYSDK_OFFSET(0x76F900)
#define EPFNEGMDDLI_KCODOOGEJMM_OFFSET UNITYSDK_OFFSET(0x81EA90)
#define EPFNEGMDDLI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define EPFNEGMDDLI_KMIPJFAOIOE_OFFSET UNITYSDK_OFFSET(0x404380)
#define EPFNEGMDDLI_MMCCKBLBFNC_OFFSET UNITYSDK_OFFSET(0x591A10)
#define EPFNEGMDDLI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81EA80)
#define EPFNEGMDDLI__CCTOR_OFFSET UNITYSDK_OFFSET(0x173215E0)
#define EPFNEGMDDLI__CTOR_OFFSET UNITYSDK_OFFSET(0x81EA30)

inline static constexpr unsigned int EPFNEGMDDLI_TypeDefinitionIndex = 90640;

struct alignas(8) EPFNEGMDDLI
{
	static ::EPFNEGMDDLI* StaticGet_HCEHGMLFIBD()
	{
		return (::EPFNEGMDDLI*)Il2CppClass::FromTypeDefinitionIndex(EPFNEGMDDLI_TypeDefinitionIndex)->GetStaticField(0x52FF0);
	}
	::System::String* _KANFADFGACO_k__BackingField; // 0x10
	::System::String* _ELMFKHCPHMH_k__BackingField; // 0x18
	::System::String* _FKPIIMGIIFL_k__BackingField; // 0x20
	::BMEEHJMEJHI _FFNLEONJLIG_k__BackingField; // 0x28

	::System::Void _ctor(::System::String* NEMKIJAJPDC, ::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + EPFNEGMDDLI__CTOR_OFFSET))(this, NEMKIJAJPDC, JJBDHCABOFN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPFNEGMDDLI__CCTOR_OFFSET))();
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* DAJILFNOGFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_DAJILFNOGFP_OFFSET))(this);
	}

	::System::String* GOOPMGPMLIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_GOOPMGPMLIH_OFFSET))(this);
	}

	::System::Boolean ILPIHICNOHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_ILPIHICNOHA_OFFSET))(this);
	}

	::System::Boolean FKGPFJMOOAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_FKGPFJMOOAK_OFFSET))(this);
	}

	::System::String* AFPNIHLHOLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_AFPNIHLHOLA_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::EPFNEGMDDLI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPFNEGMDDLI))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_TOSTRING_OFFSET))(this);
	}

	::BMEEHJMEJHI KMIPJFAOIOE()
	{
		return ((::BMEEHJMEJHI(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_KMIPJFAOIOE_OFFSET))(this);
	}

	::System::Void KCODOOGEJMM(::BMEEHJMEJHI HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BMEEHJMEJHI))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_KCODOOGEJMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::EPFNEGMDDLI BIEMAHMEEOM, ::EPFNEGMDDLI KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::EPFNEGMDDLI, ::EPFNEGMDDLI))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Void MMCCKBLBFNC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_MMCCKBLBFNC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AHNHEFNFLGO(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_AHNHEFNFLGO_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::EPFNEGMDDLI BIEMAHMEEOM, ::EPFNEGMDDLI KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::EPFNEGMDDLI, ::EPFNEGMDDLI))((::PBYTE)hIl2Cpp + EPFNEGMDDLI_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};
