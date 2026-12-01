#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JLHLFBPGJEG;
class OGAAOLMGEIL;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Collider; }

#define IAFIMCOACFC_AEKKPFNIBCJ_OFFSET UNITYSDK_OFFSET(0xD017CC0)
#define IAFIMCOACFC_AGBJFNHFEMH_OFFSET UNITYSDK_OFFSET(0xD018F70)
#define IAFIMCOACFC_AGFCHNFHILL_OFFSET UNITYSDK_OFFSET(0xD019540)
#define IAFIMCOACFC_DPEPEJMAEFK_OFFSET UNITYSDK_OFFSET(0xD017630)
#define IAFIMCOACFC_EAHKLLGOEOE_OFFSET UNITYSDK_OFFSET(0xD017DD0)
#define IAFIMCOACFC_EJJEFBMPNLF_OFFSET UNITYSDK_OFFSET(0xD016650)
#define IAFIMCOACFC_FENPKBGIHJI_OFFSET UNITYSDK_OFFSET(0xD018D00)
#define IAFIMCOACFC_GGIJPHDLNMG_OFFSET UNITYSDK_OFFSET(0xD019320)
#define IAFIMCOACFC_HAOCDOMIHEN_OFFSET UNITYSDK_OFFSET(0xD017D60)
#define IAFIMCOACFC_HLBJKEBCNFK_OFFSET UNITYSDK_OFFSET(0xD018BD0)
#define IAFIMCOACFC_IDGAEOEOGOK_OFFSET UNITYSDK_OFFSET(0xD016660)
#define IAFIMCOACFC_IECOOAHLFOH_OFFSET UNITYSDK_OFFSET(0xD016480)
#define IAFIMCOACFC_IOMDIBKOMLO_OFFSET UNITYSDK_OFFSET(0xD018B30)
#define IAFIMCOACFC_KGDMABPNDAL_OFFSET UNITYSDK_OFFSET(0xD017170)
#define IAFIMCOACFC_MOELJNDOPNH_OFFSET UNITYSDK_OFFSET(0xD016550)
#define IAFIMCOACFC_NJCNHBKGBOP_OFFSET UNITYSDK_OFFSET(0xD0193F0)
#define IAFIMCOACFC_PMLGNJJJFBJ_OFFSET UNITYSDK_OFFSET(0xD018B40)

inline static constexpr unsigned int IAFIMCOACFC_TypeDefinitionIndex = 53810;

class IAFIMCOACFC : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_KIBMKLCHALF()
	{
		return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(IAFIMCOACFC_TypeDefinitionIndex)->GetStaticField(0x3E050);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_IFHBCBPKJEH()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(IAFIMCOACFC_TypeDefinitionIndex)->GetStaticField(0x3E058);
	}
	// static const ::System::Boolean FEAPBDACALP = 0x0; // 0x0
	// static const ::System::Single ODAEGBGPFIN; // 0x0

	static ::System::Boolean IECOOAHLFOH(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_IECOOAHLFOH_OFFSET))(NLIGAOIEMNM);
	}

	static ::UnityEngine::Vector3 MOELJNDOPNH()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + IAFIMCOACFC_MOELJNDOPNH_OFFSET))();
	}

	static ::System::Void EJJEFBMPNLF(::UnityEngine::Vector2& ELPIGBIIKML, ::UnityEngine::Vector2& MMDNPCKDOBO)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + IAFIMCOACFC_EJJEFBMPNLF_OFFSET))(ELPIGBIIKML, MMDNPCKDOBO);
	}

	static ::System::Boolean IDGAEOEOGOK(::OGAAOLMGEIL* PCFDCCAFEGO, ::OGAAOLMGEIL* MDIDIAOPKEI, ::System::Single FEFLDILBLMD)
	{
		return ((::System::Boolean(*)(::OGAAOLMGEIL*, ::OGAAOLMGEIL*, ::System::Single))((::PBYTE)hIl2Cpp + IAFIMCOACFC_IDGAEOEOGOK_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FEFLDILBLMD);
	}

	static ::System::Boolean KGDMABPNDAL(::OGAAOLMGEIL* IMOIDPPLCGG, ::System::Collections::Generic::List_1<::System::Single>* DFNPBHBLCKN, ::OGAAOLMGEIL* AMFPPBKIJIJ)
	{
		return ((::System::Boolean(*)(::OGAAOLMGEIL*, ::System::Collections::Generic::List_1<::System::Single>*, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_KGDMABPNDAL_OFFSET))(IMOIDPPLCGG, DFNPBHBLCKN, AMFPPBKIJIJ);
	}

	static ::System::Single DPEPEJMAEFK(::Il2CppArray<::UnityEngine::Vector2>* PCFDCCAFEGO, ::Il2CppArray<::UnityEngine::Vector2>* MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_DPEPEJMAEFK_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Void IOMDIBKOMLO(::Il2CppArray<::UnityEngine::RaycastHit>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::Il2CppArray<::UnityEngine::RaycastHit>*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_IOMDIBKOMLO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single AEKKPFNIBCJ(::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI, ::UnityEngine::Vector2 GOPGFMPGLAA)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IAFIMCOACFC_AEKKPFNIBCJ_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA);
	}

	static ::Il2CppArray<::UnityEngine::RaycastHit>* PMLGNJJJFBJ()
	{
		return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)())((::PBYTE)hIl2Cpp + IAFIMCOACFC_PMLGNJJJFBJ_OFFSET))();
	}

	static ::UnityEngine::Vector2 HLBJKEBCNFK(::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI, ::UnityEngine::Vector2 GOPGFMPGLAA, ::UnityEngine::Vector2 MHPFMEMMLOO)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IAFIMCOACFC_HLBJKEBCNFK_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, MHPFMEMMLOO);
	}

	static ::System::Single FENPKBGIHJI(::UnityEngine::BoxCollider* PCFDCCAFEGO, ::UnityEngine::BoxCollider* MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::UnityEngine::BoxCollider*, ::UnityEngine::BoxCollider*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_FENPKBGIHJI_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::Il2CppArray<::UnityEngine::Vector2>* AGBJFNHFEMH(::UnityEngine::BoxCollider* ECPAKIFJBGP)
	{
		return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::UnityEngine::BoxCollider*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_AGBJFNHFEMH_OFFSET))(ECPAKIFJBGP);
	}

	static ::System::Boolean GGIJPHDLNMG(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_GGIJPHDLNMG_OFFSET))(NLIGAOIEMNM);
	}

	static ::System::Single NJCNHBKGBOP(::Il2CppArray<::UnityEngine::Vector2>* LIAKPCCGNHN, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Single(*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + IAFIMCOACFC_NJCNHBKGBOP_OFFSET))(LIAKPCCGNHN, GFFMHPMPOKP);
	}

	static ::System::Void AGFCHNFHILL(::OGAAOLMGEIL* NLIGAOIEMNM, ::JLHLFBPGJEG* GPMPDIGCOMM, ::System::Boolean FDDJLNBJEFM)
	{
		return ((::System::Void(*)(::OGAAOLMGEIL*, ::JLHLFBPGJEG*, ::System::Boolean))((::PBYTE)hIl2Cpp + IAFIMCOACFC_AGFCHNFHILL_OFFSET))(NLIGAOIEMNM, GPMPDIGCOMM, FDDJLNBJEFM);
	}

	static ::System::Int32 HAOCDOMIHEN(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + IAFIMCOACFC_HAOCDOMIHEN_OFFSET))(CLNKAKKJGIA);
	}

	static ::System::Single EAHKLLGOEOE(::Il2CppArray<::UnityEngine::Vector2>* PCFDCCAFEGO, ::Il2CppArray<::UnityEngine::Vector2>* MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + IAFIMCOACFC_EAHKLLGOEOE_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
