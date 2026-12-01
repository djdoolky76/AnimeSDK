#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDFLIPFBBJB.h"
#include "unitysdk/MoleMole/GalGame/GalgameFilterType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class CKOBPBGDKAF;
class JCCLDDAIOPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define NIDHKDLAJKP_BAJCGGNPPPA_OFFSET UNITYSDK_OFFSET(0x10D85250)
#define NIDHKDLAJKP_CEIICJJALEN_OFFSET UNITYSDK_OFFSET(0x10D852B0)
#define NIDHKDLAJKP_CJPFLBIGHKJ_OFFSET UNITYSDK_OFFSET(0x10D84AB0)
#define NIDHKDLAJKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10D84A30)
#define NIDHKDLAJKP_GHFHHHEJNHJ_OFFSET UNITYSDK_OFFSET(0x10D84BE0)
#define NIDHKDLAJKP_JKMDOGOKMCF_OFFSET UNITYSDK_OFFSET(0x10D84DD0)
#define NIDHKDLAJKP_JMLFNDGHGFA_OFFSET UNITYSDK_OFFSET(0x10D85610)
#define NIDHKDLAJKP_KJGNKHFGNDG_OFFSET UNITYSDK_OFFSET(0x10D84ED0)
#define NIDHKDLAJKP__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D84A70)
#define NIDHKDLAJKP__CTOR_OFFSET UNITYSDK_OFFSET(0x10D848C0)

inline static constexpr unsigned int NIDHKDLAJKP_TypeDefinitionIndex = 70659;

class NIDHKDLAJKP : public ::System::Object
{
public:
	static ::System::String** StaticGet_HGEFNBBOFFP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NIDHKDLAJKP_TypeDefinitionIndex)->GetStaticField(0x3C6A0);
	}
	::System::Collections::Generic::Dictionary_2<::MoleMole::GalGame::GalgameFilterType, ::System::ValueTuple_2<::System::String*, ::System::String*>>* HECPDLHKAHL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDHKDLAJKP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIDHKDLAJKP__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_DISPOSE_OFFSET))(this);
	}

	::System::Void CJPFLBIGHKJ(::CKOBPBGDKAF* KLEFJIMHMND, ::System::String* NDOJHDPHNBP)
	{
		return ((::System::Void(*)(::PVOID, ::CKOBPBGDKAF*, ::System::String*))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_CJPFLBIGHKJ_OFFSET))(this, KLEFJIMHMND, NDOJHDPHNBP);
	}

	::System::Void GHFHHHEJNHJ(::FDFLIPFBBJB JMBGOHLIBMG, ::UnityEngine::Material*& LONONGFAGLJ, ::Foundation::AssetRequestHandle& IDCDFOLGDHP)
	{
		return ((::System::Void(*)(::PVOID, ::FDFLIPFBBJB, ::UnityEngine::Material*&, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_GHFHHHEJNHJ_OFFSET))(this, JMBGOHLIBMG, LONONGFAGLJ, IDCDFOLGDHP);
	}

	::System::Void KJGNKHFGNDG(::MoleMole::GalGame::GalgameFilterType GKKBDEMAFPL, ::UnityEngine::Material*& FALMPGEPCEN, ::Foundation::AssetRequestHandle& DCHBDFEEIJN, ::UnityEngine::Material*& LONONGFAGLJ, ::Foundation::AssetRequestHandle& IDCDFOLGDHP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType, ::UnityEngine::Material*&, ::Foundation::AssetRequestHandle&, ::UnityEngine::Material*&, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_KJGNKHFGNDG_OFFSET))(this, GKKBDEMAFPL, FALMPGEPCEN, DCHBDFEEIJN, LONONGFAGLJ, IDCDFOLGDHP);
	}

	::System::Void BAJCGGNPPPA(::JCCLDDAIOPP* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::PVOID, ::JCCLDDAIOPP*))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_BAJCGGNPPPA_OFFSET))(this, FKJFAOOCMMJ);
	}

	::CKOBPBGDKAF* CEIICJJALEN(::MoleMole::GalGame::GalgameFilterType NIIBLFJOGAJ, ::System::String* NDOJHDPHNBP, ::FDFLIPFBBJB JMBGOHLIBMG)
	{
		return ((::CKOBPBGDKAF*(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType, ::System::String*, ::FDFLIPFBBJB))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_CEIICJJALEN_OFFSET))(this, NIIBLFJOGAJ, NDOJHDPHNBP, JMBGOHLIBMG);
	}

	::JCCLDDAIOPP* JMLFNDGHGFA(::MoleMole::GalGame::GalgameFilterType GKKBDEMAFPL)
	{
		return ((::JCCLDDAIOPP*(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_JMLFNDGHGFA_OFFSET))(this, GKKBDEMAFPL);
	}

	::System::String* JKMDOGOKMCF(::FDFLIPFBBJB JMBGOHLIBMG)
	{
		return ((::System::String*(*)(::PVOID, ::FDFLIPFBBJB))((::PBYTE)hIl2Cpp + NIDHKDLAJKP_JKMDOGOKMCF_OFFSET))(this, JMBGOHLIBMG);
	}
};
