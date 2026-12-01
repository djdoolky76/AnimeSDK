#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class CKLGGLNMJLC;
class EEGECICFEFN;
class NPCAvatarRuntimeData;
namespace NPCCrowd::Ability { class NPCAbility; }
namespace NPCCrowd::Accessories { class NPCAccessory; }
namespace NPCCrowd::Animation { class NPCUnionAnimator; }
namespace NPCCrowd::CrowdPhysics { class NPCPhysicsRuntimeData; }
namespace NPCCrowd::GameplayTask { class NPCGameplayTaskContainer; }
namespace NPCCrowd::Lod { class NPCCrowdLodRuntimeData; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FCJGEEGPFAC_BGBEANEHDGE_OFFSET UNITYSDK_OFFSET(0x177460F0)
#define FCJGEEGPFAC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x177463E0)
#define FCJGEEGPFAC_FNMLBPFHCHN_OFFSET UNITYSDK_OFFSET(0x17746360)
#define FCJGEEGPFAC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17745D10)
#define FCJGEEGPFAC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x177464E0)
#define FCJGEEGPFAC_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x177464D0)
#define FCJGEEGPFAC_JDAIFOHGLCK_OFFSET UNITYSDK_OFFSET(0x17746150)
#define FCJGEEGPFAC_KGIHLMFPCLB_OFFSET UNITYSDK_OFFSET(0x17746470)
#define FCJGEEGPFAC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17745DE0)
#define FCJGEEGPFAC_PNNFHJCCIJO_OFFSET UNITYSDK_OFFSET(0x17746350)
#define FCJGEEGPFAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17745D60)
#define FCJGEEGPFAC__CTOR_OFFSET UNITYSDK_OFFSET(0x17745FA0)

inline static constexpr unsigned int FCJGEEGPFAC_TypeDefinitionIndex = 87012;

class FCJGEEGPFAC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xEA; // 0x0
	::CKLGGLNMJLC* HELJMJJLAPJ; // 0x48
	::NPCCrowd::CrowdPhysics::NPCPhysicsRuntimeData* HHDGMHOKGAJ; // 0x50
	::EEGECICFEFN* AMHJLPECOIF; // 0x58
	::NPCCrowd::Lod::NPCCrowdLodRuntimeData* MFGNOIGAMOH; // 0x60
	::System::Collections::Generic::List_1<::NPCCrowd::Accessories::NPCAccessory*>* ILCFIGCABDN; // 0x68
	::NPCCrowd::Ability::NPCAbility* EEIDDDDBLHM; // 0x70
	::NPCAvatarRuntimeData* LHMGHNPILLN; // 0x78
	::System::Collections::Generic::List_1<::System::Object*>* IPOKMDJIAFK; // 0x80
	::NPCCrowd::GameplayTask::NPCGameplayTaskContainer* NNHPADLICAI; // 0x88
	::NPCCrowd::Animation::NPCUnionAnimator* OMAKEFHEICM; // 0x90
	::System::UInt64 DJPBMHAGBMA; // 0x98
	::System::Boolean OMOGNOIOAKF; // 0xA0
	::System::Boolean NLCOCLOJMMM; // 0xA1
	::System::Boolean JGCMMJFPDDG; // 0xA2
	::System::Byte _padding0[0x1];
	::System::Int32 CLLPLAKJFLA; // 0xA4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCJGEEGPFAC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJGEEGPFAC__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_ONCLEAN_OFFSET))(this);
	}

	::System::Void BGBEANEHDGE(::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_BGBEANEHDGE_OFFSET))(this, BBBBADHKIJJ);
	}

	::System::Boolean PNNFHJCCIJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_PNNFHJCCIJO_OFFSET))(this);
	}

	::System::Void JDAIFOHGLCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_JDAIFOHGLCK_OFFSET))(this);
	}

	::System::Void FNMLBPFHCHN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_FNMLBPFHCHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KGIHLMFPCLB(::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_KGIHLMFPCLB_OFFSET))(this, BBBBADHKIJJ);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJGEEGPFAC_HGDBBDDEALM_OFFSET))(this);
	}

	static ::FCJGEEGPFAC* GNKOMIEMKDG()
	{
		return ((::FCJGEEGPFAC*(*)())((::PBYTE)hIl2Cpp + FCJGEEGPFAC_GNKOMIEMKDG_OFFSET))();
	}
};
