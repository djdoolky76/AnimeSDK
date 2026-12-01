#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CGKBFGPBHID.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DFILNEMKEPP;
class GGJJLNCPDJE;
class PIHBGEGMECJ;
namespace MoleMole { class MorphBallPhysicsMiddleware; }
namespace MoleMole::Battle { class MorphBallConfig; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collision; }

#define BHJJFDGDALP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16A77370)
#define BHJJFDGDALP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16A77210)
#define BHJJFDGDALP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16A772F0)
#define BHJJFDGDALP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16A770C0)
#define BHJJFDGDALP__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A77260)
#define BHJJFDGDALP__CTOR_OFFSET UNITYSDK_OFFSET(0x16A772E0)

inline static constexpr unsigned int BHJJFDGDALP_TypeDefinitionIndex = 84954;

class BHJJFDGDALP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x59; // 0x0
	::GGJJLNCPDJE* ANGDGPHJDFE; // 0x48
	::GGJJLNCPDJE* PICBCJAJCJB; // 0x50
	::System::Action_2<::MoleMole::EntityHandle, ::UnityEngine::Collision*>* KMPDJGFFABN; // 0x58
	::System::Collections::Generic::List_1<::DFILNEMKEPP*>* PIPDLMEPBON; // 0x60
	::MoleMole::Battle::MorphBallConfig* HBJOMBHDEDL; // 0x68
	::MoleMole::MorphBallPhysicsMiddleware* PNAMLOFCMLJ; // 0x70
	::MoleMole::Battle::MorphBallConfig* PAAOHKAKMDC; // 0x78
	::GGJJLNCPDJE* KBIMBHJGIOM; // 0x80
	::System::Collections::Generic::List_1<::PIHBGEGMECJ*>* PLGMHHGCHCI; // 0x88
	::UnityEngine::Vector3 BKEFHPKCNGJ; // 0x90
	::UnityEngine::Vector3 OFHCEAMEDPH; // 0x9C
	::UnityEngine::Vector2 GADJBMFFLPG; // 0xA8
	::UnityEngine::Vector3 IDAJGBHKMOF; // 0xB0
	::UnityEngine::Vector3 BOKOHPBOEON; // 0xBC
	::UnityEngine::Vector3 JCIKOBOKBJI; // 0xC8
	::UnityEngine::Vector3 PBNAGKBKLGF; // 0xD4
	::System::Boolean PEEGANCHEEP; // 0xE0
	::System::Boolean AJFEGCIIIFK; // 0xE1
	::System::Boolean INIPHPGIHJP; // 0xE2
	::System::Boolean EFLMLMHIMIG; // 0xE3
	::System::Boolean PLNMNOAAEIN; // 0xE4
	::System::Boolean NFAHMCFFNEO; // 0xE5
	::System::Byte _padding0[0x2];
	::CGKBFGPBHID MOKDCNPIHDJ; // 0xE8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHJJFDGDALP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJJFDGDALP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJJFDGDALP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJJFDGDALP_GETCLASSID_OFFSET))(this);
	}

	static ::BHJJFDGDALP* GNKOMIEMKDG()
	{
		return ((::BHJJFDGDALP*(*)())((::PBYTE)hIl2Cpp + BHJJFDGDALP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJJFDGDALP_DIOHMLKHOHL_OFFSET))(this);
	}
};
