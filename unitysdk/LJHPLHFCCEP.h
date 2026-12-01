#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class BBGBBECMGGA;
class DKDEPLEBEDP;
class FPFBCOMELAB;
class KLNKCOHCDCA;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AttackPatternBindAnimatorState; }
namespace MoleMole::Config { class ContinueAttackDetect; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2, typename T3> class Tuple_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define LJHPLHFCCEP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1AFCA4F0)
#define LJHPLHFCCEP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1AFCA940)
#define LJHPLHFCCEP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1AFCA230)
#define LJHPLHFCCEP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1AFCA9D0)
#define LJHPLHFCCEP_IPPIBOCLEFE_OFFSET UNITYSDK_OFFSET(0x1AFCA930)
#define LJHPLHFCCEP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1AFC9E80)
#define LJHPLHFCCEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFCA280)
#define LJHPLHFCCEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCA380)

inline static constexpr unsigned int LJHPLHFCCEP_TypeDefinitionIndex = 69612;

class LJHPLHFCCEP : public ::ABOAIIFNBEF
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::LJHPLHFCCEP*>*>** StaticGet_FAGBNHFCLJH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::LJHPLHFCCEP*>*>**)Il2CppClass::FromTypeDefinitionIndex(LJHPLHFCCEP_TypeDefinitionIndex)->GetStaticField(0x34E10);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x7E; // 0x0
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x48
	::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG; // 0x50
	::System::Action_1<::System::Int32>* JGCJFOJPGKD; // 0x58
	::System::Collections::Generic::HashSet_1<::System::UInt32>* MHBHLBMFKJK; // 0x60
	::MoleMole::Battle::Entity* IGGLFNJMIMD; // 0x68
	::DKDEPLEBEDP* GHFONEOCAHM; // 0x70
	::System::Collections::Generic::List_1<::System::String*>* MLDPDDOOEHN; // 0x78
	::System::Action_3<::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32>* BJIKCFIKMIJ; // 0x80
	::MoleMole::Config::ContinueAttackDetect* HBJOMBHDEDL; // 0x88
	::System::Action_3<::MoleMole::Battle::Entity*, ::UnityEngine::Collider*, ::System::Boolean>* LHGGEKKLIEG; // 0x90
	::Il2CppArray<::UnityEngine::RaycastHit>* LHHBIFFFMJI; // 0x98
	::System::Action* LPKMDLOCBAP; // 0xA0
	::FPFBCOMELAB* NLPFPBNMJCI; // 0xA8
	::System::Collections::Generic::List_1<::System::Tuple_3<::System::Int32, ::System::Int32, ::MoleMole::Config::AttackPatternBindAnimatorState*>*>* OBILAIIPHLM; // 0xB0
	::System::Action* DCJHLDCGGNJ; // 0xB8
	::System::Action_2<::System::Boolean, ::MoleMole::Battle::Entity*>* FNJNPMBEOCE; // 0xC0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* GCFEIJHGFDG; // 0xC8
	::System::String* NGMIALFJCLB; // 0xD0
	::System::Collections::Generic::HashSet_1<::System::Int32>* GKDNDEIEMDI; // 0xD8
	::BBGBBECMGGA* DLBDNJGDBLO; // 0xE0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*>* IABOPHDJAOK; // 0xE8
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0xF0
	::System::UInt32 CGCNECKLAHH; // 0xF4
	::System::Int32 DBJHIDNKFPD; // 0xF8
	::System::Int32 EHBDOPOOGJI; // 0xFC
	::System::Boolean LBFLJDEDJEA; // 0x100
	::System::Boolean BCPNEKELHOF; // 0x101
	::System::Boolean MIGGJDJFBPB; // 0x102
	::System::Byte _padding0[0x1];
	::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC; // 0x104
	::UnityEngine::Bounds MECOHPIPABH; // 0x108
	::System::Int32 BHJIEKCLMNP; // 0x120

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJHPLHFCCEP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ContinueAttackDetect* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* CAGOOGJMIJB, ::System::UInt32 NHLKGDGCCNA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::FPFBCOMELAB*, ::MoleMole::Config::ContinueAttackDetect*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_CBKLEJCBEGL_OFFSET))(this, IGGLFNJMIMD, NLPFPBNMJCI, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, CAGOOGJMIJB, NHLKGDGCCNA);
	}

	::System::Boolean IPPIBOCLEFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_IPPIBOCLEFE_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LJHPLHFCCEP* GNKOMIEMKDG()
	{
		return ((::LJHPLHFCCEP*(*)())((::PBYTE)hIl2Cpp + LJHPLHFCCEP_GNKOMIEMKDG_OFFSET))();
	}
};
