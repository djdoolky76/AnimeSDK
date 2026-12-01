#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LKOBNCEBOGB.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityFitlerGroup; }
namespace MoleMole::Config { class ConfigTargetSelector; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_CJJKNKLKMFA_OFFSET UNITYSDK_OFFSET(0x1D1DA890)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_FDGOGDKNHCL_OFFSET UNITYSDK_OFFSET(0x1D1D9CD0)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_GADNNIFLHBP_OFFSET UNITYSDK_OFFSET(0x1D1DAA10)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_IFPEAJOEKPG_OFFSET UNITYSDK_OFFSET(0x1D1D9000)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_IGPIALLHEKO_OFFSET UNITYSDK_OFFSET(0x1D1DADB0)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_NAIKDDEOPCP_OFFSET UNITYSDK_OFFSET(0x1D1DA500)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_NHANHJCAKLN_OFFSET UNITYSDK_OFFSET(0x1D1DA770)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET_OLGIICHAGCO_OFFSET UNITYSDK_OFFSET(0x1D1D9EF0)
#define MOLEMOLE_CONFIG_CONFIGLOCKTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1D9AD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLockTarget_TypeDefinitionIndex = 65963;

	class ConfigLockTarget : public ::System::Object
	{
	public:
		::MoleMole::Config::ConfigEntityFitlerGroup* filterGroup; // 0x10
		::MoleMole::Config::ConfigTargetSelector* targetSelector; // 0x18
		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* debugCandidateList; // 0x20
		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* candidateListByDistance; // 0x28
		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* candidateListByDistancePerEntity; // 0x30
		::System::Collections::Generic::List_1<::System::UInt32>* filteredCandidateList; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* IFPEAJOEKPG(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Collections::Generic::List_1<::System::UInt32>* KGDMCMCEALO, ::System::Single LAMEBIJKKPA, ::UnityEngine::Vector3 IEELIABIJHE, ::System::Boolean& BLAJNOABPNH, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI)
		{
			return ((::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean&, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_IFPEAJOEKPG_OFFSET))(this, FJMKJNLDGLJ, KGDMCMCEALO, LAMEBIJKKPA, IEELIABIJHE, BLAJNOABPNH, LMDNEAODPOI);
		}

		::GGDFJOBIIIC FDGOGDKNHCL(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean LJLNBJGJPEH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean MOKFGGKKIDM, ::System::Boolean CCKBJFMMGPP, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::LKOBNCEBOGB EACGJPHGKEN, ::MoleMole::Battle::Entity* IKDDKNDOGKF)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::LKOBNCEBOGB, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_FDGOGDKNHCL_OFFSET))(this, FJMKJNLDGLJ, MLIPKLGMFNK, OCDPLKCGENH, LJLNBJGJPEH, KGCCFEOEIAF, MOKFGGKKIDM, CCKBJFMMGPP, MJDBABLPBAJ, EACGJPHGKEN, IKDDKNDOGKF);
		}

		::System::Void OLGIICHAGCO(::System::Collections::Generic::List_1<::System::UInt32>* KGDMCMCEALO, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_OLGIICHAGCO_OFFSET))(this, KGDMCMCEALO, LMDNEAODPOI);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* NAIKDDEOPCP(::MoleMole::Battle::Entity* FMCGPINOEPE, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_NAIKDDEOPCP_OFFSET))(this, FMCGPINOEPE, LMDNEAODPOI);
		}

		::System::Boolean CJJKNKLKMFA(::MoleMole::Battle::Entity* IIEKNHJHMDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_CJJKNKLKMFA_OFFSET))(this, IIEKNHJHMDC);
		}

		::GGDFJOBIIIC GADNNIFLHBP(::GGDFJOBIIIC MHBPOAFKHJI)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_GADNNIFLHBP_OFFSET))(this, MHBPOAFKHJI);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* IGPIALLHEKO(::MoleMole::Battle::Entity* FMCGPINOEPE, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_IGPIALLHEKO_OFFSET))(this, FMCGPINOEPE, LMDNEAODPOI);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* NHANHJCAKLN(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKTARGET_NHANHJCAKLN_OFFSET))(this, FJMKJNLDGLJ);
		}
	};
}
