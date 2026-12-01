#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POFFMFBLCNJ_MGHBKMLBOFB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/POFFMFBLCNJ_MHDHDBKPPLN.h"
#include "unitysdk/POFFMFBLCNJ_OPEJKHOBGFA.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define POFFMFBLCNJ_DBOCEMEEJBO_OFFSET UNITYSDK_OFFSET(0x1E190F40)
#define POFFMFBLCNJ_HKHKDMIFAOE_OFFSET UNITYSDK_OFFSET(0x1E190100)
#define POFFMFBLCNJ_MIMJAFEPKFJ_OFFSET UNITYSDK_OFFSET(0x1E1900D0)
#define POFFMFBLCNJ_MJHANGOOCLB_OFFSET UNITYSDK_OFFSET(0x1E1907C0)
#define POFFMFBLCNJ_NDEKEECJCHN_OFFSET UNITYSDK_OFFSET(0x1E1901E0)
#define POFFMFBLCNJ_NIAFBNJCICI_OFFSET UNITYSDK_OFFSET(0x1E190480)
#define POFFMFBLCNJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E190020)

inline static constexpr unsigned int POFFMFBLCNJ_TypeDefinitionIndex = 59597;

class POFFMFBLCNJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PDPKFGEKFHI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(POFFMFBLCNJ_TypeDefinitionIndex)->GetStaticField(0x55E10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POFFMFBLCNJ__CCTOR_OFFSET))();
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> MIMJAFEPKFJ(::MoleMole::HollowChessboard::HollowCell OHCIDHOGAGF, ::POFFMFBLCNJ_MHDHDBKPPLN& param_1)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::MoleMole::HollowChessboard::HollowCell, ::POFFMFBLCNJ_MHDHDBKPPLN&))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_MIMJAFEPKFJ_OFFSET))(OHCIDHOGAGF, param_1);
	}

	static ::POFFMFBLCNJ_MGHBKMLBOFB HKHKDMIFAOE(::UnityEngine::Vector2 DLKFGBDLMKG)
	{
		return ((::POFFMFBLCNJ_MGHBKMLBOFB(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_HKHKDMIFAOE_OFFSET))(DLKFGBDLMKG);
	}

	static ::System::Boolean NDEKEECJCHN(::System::ValueTuple_2<::System::Int32, ::System::Int32>& DIFEHPIMBBD, ::POFFMFBLCNJ_MHDHDBKPPLN& param_1, ::POFFMFBLCNJ_OPEJKHOBGFA& param_2)
	{
		return ((::System::Boolean(*)(::System::ValueTuple_2<::System::Int32, ::System::Int32>&, ::POFFMFBLCNJ_MHDHDBKPPLN&, ::POFFMFBLCNJ_OPEJKHOBGFA&))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_NDEKEECJCHN_OFFSET))(DIFEHPIMBBD, param_1, param_2);
	}

	static ::UnityEngine::GameObject* NIAFBNJCICI(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Color FMPOIEBNLFK, ::System::Single HNADDAHLIFJ)
	{
		return ((::UnityEngine::GameObject*(*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_NIAFBNJCICI_OFFSET))(FAMHCMKDHNF, FMPOIEBNLFK, HNADDAHLIFJ);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* MJHANGOOCLB(::System::Int32 MPEHMMGEMGH, ::System::Int32 JEJFMFHDFNM, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*& GFEIKIJLAGH, ::System::Int32 CIHFDOAEOIJ, ::System::Int32 FGMKBHDGAJM, ::MoleMole::Vector2Int EFFKPFKHLOO, ::MoleMole::Vector2Int NNOHHBJEBKK)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*(*)(::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*&, ::System::Int32, ::System::Int32, ::MoleMole::Vector2Int, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_MJHANGOOCLB_OFFSET))(MPEHMMGEMGH, JEJFMFHDFNM, GFEIKIJLAGH, CIHFDOAEOIJ, FGMKBHDGAJM, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::POFFMFBLCNJ_MGHBKMLBOFB DBOCEMEEJBO(::UnityEngine::Vector2 IAAHHKCLPIH, ::UnityEngine::Vector2 GNKFPHNMFBG)
	{
		return ((::POFFMFBLCNJ_MGHBKMLBOFB(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_DBOCEMEEJBO_OFFSET))(IAAHHKCLPIH, GNKFPHNMFBG);
	}
};
