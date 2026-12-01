#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDNLAAJEEDL.h"
#include "unitysdk/GFCLIEACCNO.h"
#include "unitysdk/MoleMole/Config/AnimatorBeHitTag.h"
#include "unitysdk/MoleMole/Config/HitAnimDirectionType.h"
#include "unitysdk/MoleMole/Config/HitForwardType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DKDEPLEBEDP;
class GKMDNEFCPIN;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigHitEffect; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACDFHKIBGHB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1B393310)
#define ACDFHKIBGHB_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1B3931D0)
#define ACDFHKIBGHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3931C0)

inline static constexpr unsigned int ACDFHKIBGHB_TypeDefinitionIndex = 59684;

class ACDFHKIBGHB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* IGGLFNJMIMD; // 0x10
	::DKDEPLEBEDP* MJBGFEIAHBP; // 0x18
	::GKMDNEFCPIN* DJPBONMJBDD; // 0x20
	::MoleMole::Config::ConfigHitEffect* MNIICLFDKBP; // 0x28
	::MoleMole::Config::ConfigHitEffect* EFFLMPODAEE; // 0x30
	::MoleMole::Config::ConfigHitEffect* CMDIKGEGPIM; // 0x38
	::System::String* AHADBCKPKPB; // 0x40
	::MoleMole::Config::HitForwardType DFOGLJMLDJO; // 0x48
	::System::Boolean GDKHLLFHMNG; // 0x4C
	::System::Boolean CCPNMPDDGCI; // 0x4D
	::System::Boolean EDACICANMLO; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 BNBDBMOFGCN; // 0x50
	::MoleMole::Config::HitAnimDirectionType EMEFOLKDLKE; // 0x54
	::DDNLAAJEEDL GGIBEOLPGGD; // 0x58
	::GFCLIEACCNO CEFPPODNLPB; // 0x5C
	::MoleMole::Config::AnimatorBeHitTag IJJOGKFNLLC; // 0x60
	::UnityEngine::Vector3 AOMKDCKOPAK; // 0x64
	::System::Int32 EIHLHAHOKEK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDFHKIBGHB__CTOR_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::System::Collections::Generic::List_1<::ACDFHKIBGHB*>* EKFALHFIBDI)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::ACDFHKIBGHB*>*))((::PBYTE)hIl2Cpp + ACDFHKIBGHB_FOLMBAAKEGP_OFFSET))(EKFALHFIBDI);
	}

	static ::ACDFHKIBGHB* FCMCFAJKCED(::DKDEPLEBEDP* MJBGFEIAHBP, ::GFCLIEACCNO CEFPPODNLPB, ::System::Int32 BNBDBMOFGCN, ::System::String* AHADBCKPKPB, ::MoleMole::Config::ConfigHitEffect* EFFLMPODAEE, ::MoleMole::Config::ConfigHitEffect* MNIICLFDKBP, ::MoleMole::Config::ConfigHitEffect* CMDIKGEGPIM, ::MoleMole::Config::HitAnimDirectionType EMEFOLKDLKE, ::DDNLAAJEEDL GGIBEOLPGGD, ::System::Boolean EDACICANMLO, ::UnityEngine::Vector3 AOMKDCKOPAK, ::System::Boolean GDKHLLFHMNG, ::GKMDNEFCPIN* DJPBONMJBDD, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Config::HitForwardType DFOGLJMLDJO, ::MoleMole::Config::AnimatorBeHitTag IJJOGKFNLLC, ::System::Int32 IBCFHHIGMCB, ::System::Boolean CCPNMPDDGCI)
	{
		return ((::ACDFHKIBGHB*(*)(::DKDEPLEBEDP*, ::GFCLIEACCNO, ::System::Int32, ::System::String*, ::MoleMole::Config::ConfigHitEffect*, ::MoleMole::Config::ConfigHitEffect*, ::MoleMole::Config::ConfigHitEffect*, ::MoleMole::Config::HitAnimDirectionType, ::DDNLAAJEEDL, ::System::Boolean, ::UnityEngine::Vector3, ::System::Boolean, ::GKMDNEFCPIN*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::HitForwardType, ::MoleMole::Config::AnimatorBeHitTag, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ACDFHKIBGHB_FCMCFAJKCED_OFFSET))(MJBGFEIAHBP, CEFPPODNLPB, BNBDBMOFGCN, AHADBCKPKPB, EFFLMPODAEE, MNIICLFDKBP, CMDIKGEGPIM, EMEFOLKDLKE, GGIBEOLPGGD, EDACICANMLO, AOMKDCKOPAK, GDKHLLFHMNG, DJPBONMJBDD, IGGLFNJMIMD, DFOGLJMLDJO, IJJOGKFNLLC, IBCFHHIGMCB, CCPNMPDDGCI);
	}
};
