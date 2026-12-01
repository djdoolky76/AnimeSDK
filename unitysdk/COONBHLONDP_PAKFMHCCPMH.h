#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define COONBHLONDP_PAKFMHCCPMH_AMDGLCMMNIJ_OFFSET UNITYSDK_OFFSET(0x18394FA0)
#define COONBHLONDP_PAKFMHCCPMH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15B8CCF0)
#define COONBHLONDP_PAKFMHCCPMH_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x18395450)
#define COONBHLONDP_PAKFMHCCPMH_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x18394C40)
#define COONBHLONDP_PAKFMHCCPMH_HPNEOMCLPJC_OFFSET UNITYSDK_OFFSET(0x15B8CCA0)
#define COONBHLONDP_PAKFMHCCPMH_IBFDOLOFLMA_OFFSET UNITYSDK_OFFSET(0x18394F40)
#define COONBHLONDP_PAKFMHCCPMH_KCNKFFLHINJ_OFFSET UNITYSDK_OFFSET(0x18395120)
#define COONBHLONDP_PAKFMHCCPMH_KLLOOFOFLKO_OFFSET UNITYSDK_OFFSET(0x18394AB0)
#define COONBHLONDP_PAKFMHCCPMH_KPHMLMPLJNA_OFFSET UNITYSDK_OFFSET(0x18394EF0)
#define COONBHLONDP_PAKFMHCCPMH_NAPMMEPAJIP_OFFSET UNITYSDK_OFFSET(0x183947C0)
#define COONBHLONDP_PAKFMHCCPMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x183947A0)
#define COONBHLONDP_PAKFMHCCPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x18394730)

inline static constexpr unsigned int COONBHLONDP_PAKFMHCCPMH_TypeDefinitionIndex = 42242;

class COONBHLONDP_PAKFMHCCPMH : public ::System::Object
{
public:
	static ::UnityEngine::Vector3* StaticGet_CNKAJKCKGNA()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(COONBHLONDP_PAKFMHCCPMH_TypeDefinitionIndex)->GetStaticField(0x12360);
	}
	::System::String* CKNHPAACFHE; // 0x10
	::MoleMole::EntityHandle FLACDNALMCJ; // 0x18
	::System::Boolean LAFNACFAHJB; // 0x28
	::System::Boolean EGCNFDKLOOA; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 DBIHBKIPOKJ; // 0x2C
	::System::Int32 IOFCEHLIAKB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH__CCTOR_OFFSET))();
	}

	::System::Void NAPMMEPAJIP(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_NAPMMEPAJIP_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void KLLOOFOFLKO(::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_KLLOOFOFLKO_OFFSET))(this, PLNCEOANOJJ);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void KPHMLMPLJNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_KPHMLMPLJNA_OFFSET))(this);
	}

	::System::Void IBFDOLOFLMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_IBFDOLOFLMA_OFFSET))(this);
	}

	::System::Boolean AMDGLCMMNIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_AMDGLCMMNIJ_OFFSET))(this);
	}

	::System::Void KCNKFFLHINJ(::MoleMole::Battle::Entity* AENKGJDGGCL, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_KCNKFFLHINJ_OFFSET))(this, AENKGJDGGCL, MGCHIPOCFEC, PLKLDCKINMA, NNHAAHELAIG);
	}

	::System::Void FHCPOAENJDB(::System::String* DLDIJMHBMAB, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_FHCPOAENJDB_OFFSET))(this, DLDIJMHBMAB, FAMHCMKDHNF, NNHAAHELAIG, LGNAEJNKFLN);
	}

	::System::Void HPNEOMCLPJC(::System::String* DLDIJMHBMAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_HPNEOMCLPJC_OFFSET))(this, DLDIJMHBMAB);
	}

	::System::Void FCMCFAJKCED(::System::String* DLDIJMHBMAB, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COONBHLONDP_PAKFMHCCPMH_FCMCFAJKCED_OFFSET))(this, DLDIJMHBMAB, FAMHCMKDHNF, NNHAAHELAIG);
	}
};
