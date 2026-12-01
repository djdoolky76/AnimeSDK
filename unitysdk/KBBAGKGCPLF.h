#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::GalGame { class TagStringPair; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBBAGKGCPLF_AAHDHJGDGJC_OFFSET UNITYSDK_OFFSET(0x17E51C40)
#define KBBAGKGCPLF_DBCCCHEBAFP_OFFSET UNITYSDK_OFFSET(0x17E52380)
#define KBBAGKGCPLF_HHNAMOCGFKM_OFFSET UNITYSDK_OFFSET(0x17E51B80)
#define KBBAGKGCPLF_LLKFOAKIMHN_OFFSET UNITYSDK_OFFSET(0x17E51EE0)

inline static constexpr unsigned int KBBAGKGCPLF_TypeDefinitionIndex = 79657;

class KBBAGKGCPLF : public ::System::Object
{
public:
	static ::System::Boolean HHNAMOCGFKM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KBBAGKGCPLF_HHNAMOCGFKM_OFFSET))();
	}

	static ::System::Void AAHDHJGDGJC(::System::Int32 HFHFPEOPELM, ::System::String* ILMIILFFOHO, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagStringPair*>* EKHEJEGGFNI)
	{
		return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagStringPair*>*))((::PBYTE)hIl2Cpp + KBBAGKGCPLF_AAHDHJGDGJC_OFFSET))(HFHFPEOPELM, ILMIILFFOHO, EKHEJEGGFNI);
	}

	static ::System::Void DBCCCHEBAFP(::MoleMole::UIBaseChatPlayController* OIGIELJFAAM, ::System::Int32 LLHOAHEAFCB, ::System::Boolean HHADPLIEIDM, ::UnityEngine::Vector3 BHADBGJELDI, ::UnityEngine::Vector3 DHJLHGFDLBB, ::System::UInt32 HPAPHIMCHNH, ::System::UInt32 PHKADFGBCPN, ::System::String* HIAGEBHFNPJ, ::System::Boolean FOFAHFFINAK)
	{
		return ((::System::Void(*)(::MoleMole::UIBaseChatPlayController*, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KBBAGKGCPLF_DBCCCHEBAFP_OFFSET))(OIGIELJFAAM, LLHOAHEAFCB, HHADPLIEIDM, BHADBGJELDI, DHJLHGFDLBB, HPAPHIMCHNH, PHKADFGBCPN, HIAGEBHFNPJ, FOFAHFFINAK);
	}

	static ::System::Void LLKFOAKIMHN(::MoleMole::Battle::Entity* INCDOLNMGJK, ::System::String* HIAGEBHFNPJ)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + KBBAGKGCPLF_LLKFOAKIMHN_OFFSET))(INCDOLNMGJK, HIAGEBHFNPJ);
	}
};
