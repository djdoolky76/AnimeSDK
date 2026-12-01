#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/FPODJEKEIMK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOGIEONLDKL_ADMJLAFENEP_OFFSET UNITYSDK_OFFSET(0x134C1260)
#define FOGIEONLDKL_BAMLCCNEMAD_OFFSET UNITYSDK_OFFSET(0x134C15F0)
#define FOGIEONLDKL_EFIJMBPGEOC_OFFSET UNITYSDK_OFFSET(0x134C0920)
#define FOGIEONLDKL_FDCFBIFKPLA_1_OFFSET UNITYSDK_OFFSET(0x134C0840)
#define FOGIEONLDKL_FDCFBIFKPLA_OFFSET UNITYSDK_OFFSET(0x134C0210)
#define FOGIEONLDKL_FELPINDLJGM_OFFSET UNITYSDK_OFFSET(0x134C13B0)
#define FOGIEONLDKL_NJKCEAEDJLH_OFFSET UNITYSDK_OFFSET(0x134C0510)
#define FOGIEONLDKL_PPKGNIIEEPJ_OFFSET UNITYSDK_OFFSET(0x134BFEB0)
#define FOGIEONLDKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x134BF5A0)

inline static constexpr unsigned int FOGIEONLDKL_TypeDefinitionIndex = 65746;

class FOGIEONLDKL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_EGDKABHDGOA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FOGIEONLDKL_TypeDefinitionIndex)->GetStaticField(0x3D580);
	}
	static ::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::FPODJEKEIMK>** StaticGet_HDODLOKFLKE()
	{
		return (::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::FPODJEKEIMK>**)Il2CppClass::FromTypeDefinitionIndex(FOGIEONLDKL_TypeDefinitionIndex)->GetStaticField(0x3D588);
	}
	static ::System::Collections::Generic::Dictionary_2<::BMEEHJMEJHI, ::BMEEHJMEJHI>** StaticGet_OGLIPFOMAJK()
	{
		return (::System::Collections::Generic::Dictionary_2<::BMEEHJMEJHI, ::BMEEHJMEJHI>**)Il2CppClass::FromTypeDefinitionIndex(FOGIEONLDKL_TypeDefinitionIndex)->GetStaticField(0x3D590);
	}
	static ::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::BMEEHJMEJHI>** StaticGet_PKCJHOGNKGF()
	{
		return (::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::BMEEHJMEJHI>**)Il2CppClass::FromTypeDefinitionIndex(FOGIEONLDKL_TypeDefinitionIndex)->GetStaticField(0x3D598);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_JPCPPDPCAPB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FOGIEONLDKL_TypeDefinitionIndex)->GetStaticField(0x3D5A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOGIEONLDKL__CCTOR_OFFSET))();
	}

	static ::JBDIGMDLACF PPKGNIIEEPJ(::BMEEHJMEJHI& JJBDHCABOFN, ::JBDIGMDLACF& HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::BMEEHJMEJHI&, ::JBDIGMDLACF&))((::PBYTE)hIl2Cpp + FOGIEONLDKL_PPKGNIIEEPJ_OFFSET))(JJBDHCABOFN, HNKPIJBBEMN);
	}

	static ::System::Boolean FDCFBIFKPLA(::System::String* GIPBLOPJDAK)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + FOGIEONLDKL_FDCFBIFKPLA_OFFSET))(GIPBLOPJDAK);
	}

	static ::System::String* NJKCEAEDJLH(::System::String* CCKAIFOIEHD)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOGIEONLDKL_NJKCEAEDJLH_OFFSET))(CCKAIFOIEHD);
	}

	static ::System::Boolean FDCFBIFKPLA_1(::FPODJEKEIMK HNGCCJNCCNC)
	{
		return ((::System::Boolean(*)(::FPODJEKEIMK))((::PBYTE)hIl2Cpp + FOGIEONLDKL_FDCFBIFKPLA_1_OFFSET))(HNGCCJNCCNC);
	}

	static ::System::Boolean ADMJLAFENEP(::FPODJEKEIMK CCKAIFOIEHD, ::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::System::Boolean(*)(::FPODJEKEIMK, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + FOGIEONLDKL_ADMJLAFENEP_OFFSET))(CCKAIFOIEHD, JJBDHCABOFN);
	}

	static ::System::String* FELPINDLJGM(::System::String* JJBDHCABOFN)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOGIEONLDKL_FELPINDLJGM_OFFSET))(JJBDHCABOFN);
	}

	static ::System::Boolean BAMLCCNEMAD(::BMEEHJMEJHI& ACJNDKJNKPF, ::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::System::Boolean(*)(::BMEEHJMEJHI&, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + FOGIEONLDKL_BAMLCCNEMAD_OFFSET))(ACJNDKJNKPF, JJBDHCABOFN);
	}

	static ::System::Void EFIJMBPGEOC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOGIEONLDKL_EFIJMBPGEOC_OFFSET))();
	}
};
