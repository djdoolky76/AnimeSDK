#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPODJEKEIMK.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMEEHJMEJHI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7DB390)
#define BMEEHJMEJHI_BDGKKLIFLHP_OFFSET UNITYSDK_OFFSET(0x7DB270)
#define BMEEHJMEJHI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7DAD80)
#define BMEEHJMEJHI_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DACC0)
#define BMEEHJMEJHI_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x153F5830)
#define BMEEHJMEJHI_FIBAGCKLPCB_OFFSET UNITYSDK_OFFSET(0x7DB320)
#define BMEEHJMEJHI_FJJIFDLDEEJ_OFFSET UNITYSDK_OFFSET(0x7DB1C0)
#define BMEEHJMEJHI_FKGPFJMOOAK_OFFSET UNITYSDK_OFFSET(0x7DB250)
#define BMEEHJMEJHI_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x153F5650)
#define BMEEHJMEJHI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DAD90)
#define BMEEHJMEJHI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7DB150)
#define BMEEHJMEJHI_ILPIHICNOHA_OFFSET UNITYSDK_OFFSET(0x7DB420)
#define BMEEHJMEJHI_JHGBCJIDJIH_OFFSET UNITYSDK_OFFSET(0x7DB030)
#define BMEEHJMEJHI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7DB050)
#define BMEEHJMEJHI_MJCHOPBKEFK_OFFSET UNITYSDK_OFFSET(0x7DB0C0)
#define BMEEHJMEJHI_MOICOAFPHJD_OFFSET UNITYSDK_OFFSET(0x748310)
#define BMEEHJMEJHI_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7DB260)
#define BMEEHJMEJHI_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7DB020)
#define BMEEHJMEJHI_OJMLLJABEJL_OFFSET UNITYSDK_OFFSET(0x7DB1D0)
#define BMEEHJMEJHI_OKCNFENODGG_OFFSET UNITYSDK_OFFSET(0x7DB1E0)
#define BMEEHJMEJHI_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7DAF80)
#define BMEEHJMEJHI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DAF00)
#define BMEEHJMEJHI__CCTOR_OFFSET UNITYSDK_OFFSET(0x153F46E0)
#define BMEEHJMEJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x7DAEF0)

inline static constexpr unsigned int BMEEHJMEJHI_TypeDefinitionIndex = 43803;

struct alignas(8) BMEEHJMEJHI
{
	static ::BMEEHJMEJHI* StaticGet_HCEHGMLFIBD()
	{
		return (::BMEEHJMEJHI*)Il2CppClass::FromTypeDefinitionIndex(BMEEHJMEJHI_TypeDefinitionIndex)->GetStaticField(0x3B440);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::FPODJEKEIMK>** StaticGet_LILNMGAELEI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::FPODJEKEIMK>**)Il2CppClass::FromTypeDefinitionIndex(BMEEHJMEJHI_TypeDefinitionIndex)->GetStaticField(0x3B458);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_HGOGNAODMCM()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BMEEHJMEJHI_TypeDefinitionIndex)->GetStaticField(0x3B460);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_AKBNIKLEGJE()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BMEEHJMEJHI_TypeDefinitionIndex)->GetStaticField(0x3B468);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_OGNLKAEABAB()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BMEEHJMEJHI_TypeDefinitionIndex)->GetStaticField(0x3B470);
	}
	::System::String* JHIECMLDLND; // 0x10
	::System::String* CAOLDCBGIOM; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* LHOAIBEJOPB; // 0x18
	::System::Int32 DNIHBJOCJOP; // 0x20

	::System::Void _ctor(::System::String* HBLPNKGHAIA, ::System::String* BKPDKKLFJBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BMEEHJMEJHI__CTOR_OFFSET))(this, HBLPNKGHAIA, BKPDKKLFJBB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMEEHJMEJHI__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::BMEEHJMEJHI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BMEEHJMEJHI))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_TOSTRING_OFFSET))(this);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean JHGBCJIDJIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_JHGBCJIDJIH_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean MJCHOPBKEFK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_MJCHOPBKEFK_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::FPODJEKEIMK FJJIFDLDEEJ()
	{
		return ((::FPODJEKEIMK(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_FJJIFDLDEEJ_OFFSET))(this);
	}

	::System::String* OJMLLJABEJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_OJMLLJABEJL_OFFSET))(this);
	}

	::System::Boolean OKCNFENODGG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_OKCNFENODGG_OFFSET))(this);
	}

	::System::Boolean FKGPFJMOOAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_FKGPFJMOOAK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::BMEEHJMEJHI PCFDCCAFEGO, ::BMEEHJMEJHI MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::BMEEHJMEJHI, ::BMEEHJMEJHI))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	::BMEEHJMEJHI BDGKKLIFLHP()
	{
		return ((::BMEEHJMEJHI(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_BDGKKLIFLHP_OFFSET))(this);
	}
	*/

	::System::Boolean MOICOAFPHJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_MOICOAFPHJD_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::BMEEHJMEJHI PCFDCCAFEGO, ::BMEEHJMEJHI MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::BMEEHJMEJHI, ::BMEEHJMEJHI))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean FIBAGCKLPCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_FIBAGCKLPCB_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean ILPIHICNOHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEEHJMEJHI_ILPIHICNOHA_OFFSET))(this);
	}
};
