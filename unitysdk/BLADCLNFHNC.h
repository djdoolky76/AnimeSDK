#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CNDCODADLKH.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BLADCLNFHNC_AADKPLGCICJ_OFFSET UNITYSDK_OFFSET(0x153EE930)
#define BLADCLNFHNC_BCBPPAJGDGO_OFFSET UNITYSDK_OFFSET(0x153EE640)
#define BLADCLNFHNC_DCEMFCCFJLE_OFFSET UNITYSDK_OFFSET(0x153EEBB0)
#define BLADCLNFHNC_DDAOIBJFPAG_OFFSET UNITYSDK_OFFSET(0x153EE880)
#define BLADCLNFHNC_DNJHJMJNBJF_OFFSET UNITYSDK_OFFSET(0x153EE510)
#define BLADCLNFHNC_GNFEBIJKKHB_OFFSET UNITYSDK_OFFSET(0x153EE730)
#define BLADCLNFHNC_GNNPOJPGCPI_OFFSET UNITYSDK_OFFSET(0x153EEA80)
#define BLADCLNFHNC_IBMEAKMKIKE_OFFSET UNITYSDK_OFFSET(0x153EED40)
#define BLADCLNFHNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x153EE1A0)
#define BLADCLNFHNC__CTOR_OFFSET UNITYSDK_OFFSET(0x153EE190)

inline static constexpr unsigned int BLADCLNFHNC_TypeDefinitionIndex = 69070;

class BLADCLNFHNC : public ::System::Object
{
public:
	static ::System::String** StaticGet_OAAOHOFOIEB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BLADCLNFHNC_TypeDefinitionIndex)->GetStaticField(0x3D540);
	}
	static ::Il2CppArray<::System::UInt16>** StaticGet_FPLJFGEPJDE()
	{
		return (::Il2CppArray<::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(BLADCLNFHNC_TypeDefinitionIndex)->GetStaticField(0x3D548);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Int32>** StaticGet_PKBBGAKFLOJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BLADCLNFHNC_TypeDefinitionIndex)->GetStaticField(0x3D550);
	}
	static ::Il2CppArray<::System::UInt16>** StaticGet_LNCCIJFGGDM()
	{
		return (::Il2CppArray<::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(BLADCLNFHNC_TypeDefinitionIndex)->GetStaticField(0x3D558);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLADCLNFHNC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLADCLNFHNC__CCTOR_OFFSET))();
	}

	static ::System::Boolean DNJHJMJNBJF(::System::UInt16 DCBKODBLKJL)
	{
		return ((::System::Boolean(*)(::System::UInt16))((::PBYTE)hIl2Cpp + BLADCLNFHNC_DNJHJMJNBJF_OFFSET))(DCBKODBLKJL);
	}

	static ::CNDCODADLKH BCBPPAJGDGO(::CNDCODADLKH PCFDCCAFEGO)
	{
		return ((::CNDCODADLKH(*)(::CNDCODADLKH))((::PBYTE)hIl2Cpp + BLADCLNFHNC_BCBPPAJGDGO_OFFSET))(PCFDCCAFEGO);
	}

	static ::CNDCODADLKH GNFEBIJKKHB(::CNDCODADLKH PCFDCCAFEGO)
	{
		return ((::CNDCODADLKH(*)(::CNDCODADLKH))((::PBYTE)hIl2Cpp + BLADCLNFHNC_GNFEBIJKKHB_OFFSET))(PCFDCCAFEGO);
	}

	static ::System::Int32 DDAOIBJFPAG(::System::UInt16 DCBKODBLKJL)
	{
		return ((::System::Int32(*)(::System::UInt16))((::PBYTE)hIl2Cpp + BLADCLNFHNC_DDAOIBJFPAG_OFFSET))(DCBKODBLKJL);
	}

	static ::CNDCODADLKH AADKPLGCICJ(::CNDCODADLKH PCFDCCAFEGO)
	{
		return ((::CNDCODADLKH(*)(::CNDCODADLKH))((::PBYTE)hIl2Cpp + BLADCLNFHNC_AADKPLGCICJ_OFFSET))(PCFDCCAFEGO);
	}

	static ::System::Boolean GNNPOJPGCPI(::System::Char PNAILCDLGJI)
	{
		return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + BLADCLNFHNC_GNNPOJPGCPI_OFFSET))(PNAILCDLGJI);
	}

	static ::System::Boolean DCEMFCCFJLE(::System::Char PNAILCDLGJI)
	{
		return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + BLADCLNFHNC_DCEMFCCFJLE_OFFSET))(PNAILCDLGJI);
	}

	static ::CNDCODADLKH IBMEAKMKIKE(::System::UInt16 DCBKODBLKJL, ::CNDCODADLKH PCFDCCAFEGO, ::CNDCODADLKH MDIDIAOPKEI)
	{
		return ((::CNDCODADLKH(*)(::System::UInt16, ::CNDCODADLKH, ::CNDCODADLKH))((::PBYTE)hIl2Cpp + BLADCLNFHNC_IBMEAKMKIKE_OFFSET))(DCBKODBLKJL, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
