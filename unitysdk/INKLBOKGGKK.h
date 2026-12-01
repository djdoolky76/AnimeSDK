#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBMPMMEBPND.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KLNKCOHCDCA;
namespace MoleMole { class CustomPoly; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define INKLBOKGGKK_BFOJFHIKHCB_OFFSET UNITYSDK_OFFSET(0x1C8FC360)
#define INKLBOKGGKK_BMGJFKKEFDM_OFFSET UNITYSDK_OFFSET(0x1C8FF790)
#define INKLBOKGGKK_BMHKKFHOJKG_OFFSET UNITYSDK_OFFSET(0x1C8FBAE0)
#define INKLBOKGGKK_GKFCLLNLBOL_OFFSET UNITYSDK_OFFSET(0x1C8FBFC0)
#define INKLBOKGGKK_KCHNFDODBDM_OFFSET UNITYSDK_OFFSET(0x1C8FBA70)
#define INKLBOKGGKK_KIGCCMIIJFL_1_OFFSET UNITYSDK_OFFSET(0x1C8FC720)
#define INKLBOKGGKK_KIGCCMIIJFL_OFFSET UNITYSDK_OFFSET(0x1C8FC070)
#define INKLBOKGGKK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C8FBA60)

inline static constexpr unsigned int INKLBOKGGKK_TypeDefinitionIndex = 56474;

class INKLBOKGGKK : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_GKANHNCGHIO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(INKLBOKGGKK_TypeDefinitionIndex)->GetStaticField(0xEF80);
	}
	static ::System::Boolean* StaticGet_HLMFMDMCHDA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(INKLBOKGGKK_TypeDefinitionIndex)->GetStaticField(0xEF81);
	}
	static ::System::Boolean* StaticGet_HABGEOJCOHO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(INKLBOKGGKK_TypeDefinitionIndex)->GetStaticField(0xEF82);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INKLBOKGGKK__CCTOR_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid KCHNFDODBDM(::MoleMole::CustomPoly* KBOLAOHHOPB)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::MoleMole::CustomPoly*))((::PBYTE)hIl2Cpp + INKLBOKGGKK_KCHNFDODBDM_OFFSET))(KBOLAOHHOPB);
	}

	static ::System::Boolean BMHKKFHOJKG(::UnityEngine::Collider* ECPAKIFJBGP, ::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3& MEDEKALDHCK, ::UnityEngine::Vector3& BAHAPIMNFCA, ::System::Int32& MJAGHKAMBAB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Int32&))((::PBYTE)hIl2Cpp + INKLBOKGGKK_BMHKKFHOJKG_OFFSET))(ECPAKIFJBGP, JFAIHMOFIDD, DLKFGBDLMKG, MEDEKALDHCK, BAHAPIMNFCA, MJAGHKAMBAB);
	}

	static ::MoleMole::CustomPoly* GKFCLLNLBOL(::System::Collections::Generic::List_1<::MoleMole::CustomPoly*>* MHCPJBDEKMI, ::System::UInt32 JFPPFDDLIFH)
	{
		return ((::MoleMole::CustomPoly*(*)(::System::Collections::Generic::List_1<::MoleMole::CustomPoly*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + INKLBOKGGKK_GKFCLLNLBOL_OFFSET))(MHCPJBDEKMI, JFPPFDDLIFH);
	}

	static ::System::Void KIGCCMIIJFL(::MoleMole::EntityHandle IGGLFNJMIMD, ::UnityEngine::LayerMask ECGJLIKEBJH, ::JBMPMMEBPND BPFPBADLGCF, ::UnityEngine::Vector3 GILJMDKAMKI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Single GCLGPANBPLF, ::System::Single LAGCCDAOFCE, ::System::Single JMOGHKHDPCP, ::System::Single LGNAEJNKFLN, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Int32 LFIOJMBNOPM, ::System::Boolean JGJDMLPKFCB)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::UnityEngine::LayerMask, ::JBMPMMEBPND, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + INKLBOKGGKK_KIGCCMIIJFL_OFFSET))(IGGLFNJMIMD, ECGJLIKEBJH, BPFPBADLGCF, GILJMDKAMKI, KOJOGEIJCOL, AEGJACPEOBI, GCLGPANBPLF, LAGCCDAOFCE, JMOGHKHDPCP, LGNAEJNKFLN, BHJFEKBNFCG, LFIOJMBNOPM, JGJDMLPKFCB);
	}

	static ::System::Void KIGCCMIIJFL_1(::MoleMole::EntityHandle IGGLFNJMIMD, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::CustomPoly* EOEPCFDAOLE, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Boolean JGJDMLPKFCB)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::UnityEngine::LayerMask, ::MoleMole::CustomPoly*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + INKLBOKGGKK_KIGCCMIIJFL_1_OFFSET))(IGGLFNJMIMD, ECGJLIKEBJH, EOEPCFDAOLE, BHJFEKBNFCG, JGJDMLPKFCB);
	}

	static ::MoleMole::CustomPoly* BFOJFHIKHCB(::JBMPMMEBPND BPFPBADLGCF, ::UnityEngine::Vector3 GILJMDKAMKI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Single GCLGPANBPLF, ::System::Single LAGCCDAOFCE, ::System::Single JMOGHKHDPCP, ::System::Single LGNAEJNKFLN, ::System::Int32 LFIOJMBNOPM)
	{
		return ((::MoleMole::CustomPoly*(*)(::JBMPMMEBPND, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + INKLBOKGGKK_BFOJFHIKHCB_OFFSET))(BPFPBADLGCF, GILJMDKAMKI, KOJOGEIJCOL, AEGJACPEOBI, GCLGPANBPLF, LAGCCDAOFCE, JMOGHKHDPCP, LGNAEJNKFLN, LFIOJMBNOPM);
	}

	static ::System::Void BMGJFKKEFDM(::MoleMole::CustomPoly* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::MoleMole::CustomPoly*))((::PBYTE)hIl2Cpp + INKLBOKGGKK_BMGJFKKEFDM_OFFSET))(KBOLAOHHOPB);
	}
};
