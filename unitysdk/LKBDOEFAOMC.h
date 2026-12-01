#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DFHDFKHHPJP.h"

class ALJLELLLEPI;
class GEPFLDCJBOO;
class HLDIDGJEDCC;
namespace MoleMole { class ClientSceneObjectStateLooperConfigBase; }
namespace MoleMole { class SceneObjectStateWidget; }
namespace System { template <typename T> class Action_1; }

#define LKBDOEFAOMC_AFHOLLAFGHA_OFFSET UNITYSDK_OFFSET(0x1655AC00)
#define LKBDOEFAOMC_DAEEPONOJPD_OFFSET UNITYSDK_OFFSET(0x1655A860)
#define LKBDOEFAOMC_IEDDMBHEDDE_OFFSET UNITYSDK_OFFSET(0x1655A870)
#define LKBDOEFAOMC_PDIBHGGGPCL_OFFSET UNITYSDK_OFFSET(0x1655AC10)

inline static constexpr unsigned int LKBDOEFAOMC_TypeDefinitionIndex = 57047;

class LKBDOEFAOMC : public ::System::Object
{
public:
	static ::System::Int32* StaticGet__KMNEGFKPOLD_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LKBDOEFAOMC_TypeDefinitionIndex)->GetStaticField(0xB650);
	}

	static ::System::Void DAEEPONOJPD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LKBDOEFAOMC_DAEEPONOJPD_OFFSET))(HNKPIJBBEMN);
	}

	static ::HLDIDGJEDCC* IEDDMBHEDDE(::ALJLELLLEPI* PHHDCIKMJBO, ::MoleMole::SceneObjectStateWidget* MGINIOIBEMB, ::System::Action_1<::DFHDFKHHPJP>* FEJGHKDKIIL)
	{
		return ((::HLDIDGJEDCC*(*)(::ALJLELLLEPI*, ::MoleMole::SceneObjectStateWidget*, ::System::Action_1<::DFHDFKHHPJP>*))((::PBYTE)hIl2Cpp + LKBDOEFAOMC_IEDDMBHEDDE_OFFSET))(PHHDCIKMJBO, MGINIOIBEMB, FEJGHKDKIIL);
	}

	static ::System::Int32 AFHOLLAFGHA()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + LKBDOEFAOMC_AFHOLLAFGHA_OFFSET))();
	}

	static ::GEPFLDCJBOO* PDIBHGGGPCL(::MoleMole::ClientSceneObjectStateLooperConfigBase* HBJOMBHDEDL)
	{
		return ((::GEPFLDCJBOO*(*)(::MoleMole::ClientSceneObjectStateLooperConfigBase*))((::PBYTE)hIl2Cpp + LKBDOEFAOMC_PDIBHGGGPCL_OFFSET))(HBJOMBHDEDL);
	}
};
