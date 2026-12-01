#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole { class UIHollowChessPieceParticle; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGCHNIJHJBM_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x13A81B70)
#define AGCHNIJHJBM_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x13A819E0)
#define AGCHNIJHJBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A819A0)
#define AGCHNIJHJBM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A81870)

inline static constexpr unsigned int AGCHNIJHJBM_TypeDefinitionIndex = 74402;

class AGCHNIJHJBM : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_OGJAKAKBNKL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AGCHNIJHJBM_TypeDefinitionIndex)->GetStaticField(0x156B0);
	}
	::System::Collections::Generic::HashSet_1<::System::String*>* HHJNNPCHLJN; // 0x10
	::UnityEngine::Color APABLLDDIDD; // 0x18
	::UnityEngine::Color AOKANGDFNHJ; // 0x28

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::String*>* JIDKBAIHBKJ, ::UnityEngine::Color PKIJOIPCILD, ::UnityEngine::Color DBBPDFEDMEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + AGCHNIJHJBM__CTOR_OFFSET))(this, JIDKBAIHBKJ, PKIJOIPCILD, DBBPDFEDMEB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGCHNIJHJBM__CCTOR_OFFSET))();
	}

	::System::Void FHCPOAENJDB(::MoleMole::UIHollowChessPieceParticle* GGLOEPNMPJC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowChessPieceParticle*))((::PBYTE)hIl2Cpp + AGCHNIJHJBM_FHCPOAENJDB_OFFSET))(this, GGLOEPNMPJC);
	}

	::System::Void FCAKOEMNKAL(::MoleMole::UIHollowChessPieceParticle* GGLOEPNMPJC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowChessPieceParticle*))((::PBYTE)hIl2Cpp + AGCHNIJHJBM_FCAKOEMNKAL_OFFSET))(this, GGLOEPNMPJC);
	}
};
