#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHFJBIHLFKG.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CEJGHBKOCOM;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class LLJPPKIGDCN;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }

#define FGAAMFBOPBO_DIHMIOHNGFO_OFFSET UNITYSDK_OFFSET(0x13866330)
#define FGAAMFBOPBO_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x138665F0)
#define FGAAMFBOPBO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13865800)
#define FGAAMFBOPBO_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x13865DF0)
#define FGAAMFBOPBO_GDPBEJPKPAF_OFFSET UNITYSDK_OFFSET(0x13865D80)
#define FGAAMFBOPBO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13865890)
#define FGAAMFBOPBO_KMJPMILIDID_OFFSET UNITYSDK_OFFSET(0x13866690)
#define FGAAMFBOPBO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13866600)
#define FGAAMFBOPBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x138665A0)
#define FGAAMFBOPBO__CTOR_OFFSET UNITYSDK_OFFSET(0x13866590)

inline static constexpr unsigned int FGAAMFBOPBO_TypeDefinitionIndex = 91817;

class FGAAMFBOPBO : public ::HHFJBIHLFKG
{
public:
	static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_FNLKAKLJFBJ()
	{
		return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(FGAAMFBOPBO_TypeDefinitionIndex)->GetStaticField(0x3A620);
	}
	::UnityEngine::LayerMask BIFHHIJNIDD; // 0x50
	::UnityEngine::Vector3 LLEMJDPHFKG; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAAMFBOPBO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGAAMFBOPBO__CCTOR_OFFSET))();
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::LLJPPKIGDCN* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_KBMCCJFGBFI_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, HBJOMBHDEDL);
	}

	::System::Void FKGDLELFLBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_FKGDLELFLBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DMFHPOFELKA(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::LLJPPKIGDCN* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::CEJGHBKOCOM* GDPBEJPKPAF()
	{
		return ((::CEJGHBKOCOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_GDPBEJPKPAF_OFFSET))(this);
	}

	::System::Boolean DIHMIOHNGFO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_DIHMIOHNGFO_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void KMJPMILIDID(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGAAMFBOPBO_KMJPMILIDID_OFFSET))(this, JHCNJMPAMGC);
	}
};
