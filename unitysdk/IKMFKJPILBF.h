#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FBIJOHGIOHA.h"
#include "unitysdk/NKCAENHCFNP.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/BJOFNEFIAOF.h"

class AHPHGJCLHDJ;
class CBILFGBOPIB;
class IEKLIPLNNGO;
class NNIOMBIJAOF;
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define IKMFKJPILBF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x166E7170)
#define IKMFKJPILBF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x166E6A20)
#define IKMFKJPILBF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x166E7200)
#define IKMFKJPILBF_HIPBGBNPNGM_OFFSET UNITYSDK_OFFSET(0x166E6EB0)
#define IKMFKJPILBF_JILOBBNFGDL_OFFSET UNITYSDK_OFFSET(0x166E7030)
#define IKMFKJPILBF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x166E6640)
#define IKMFKJPILBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x166E6A70)
#define IKMFKJPILBF__CTOR_OFFSET UNITYSDK_OFFSET(0x166E6AF0)

inline static constexpr unsigned int IKMFKJPILBF_TypeDefinitionIndex = 68701;

class IKMFKJPILBF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 NJLELPJHMBG = 0x40; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x40; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* BHLKIBDODKL; // 0x48
	::System::Collections::Generic::List_1<::System::UInt32>* AIMMFGAGNIP; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* PCCECCFAIBI; // 0x58
	::System::Collections::Generic::List_1<::NNIOMBIJAOF*>* IIAHBJBBGGE; // 0x60
	::Il2CppArray<::UnityEngine::Collider*>* BPDKDKJDCBC; // 0x68
	::Il2CppArray<::UnityEngine::RaycastHit>* OMMHDOGFHHN; // 0x70
	::System::Collections::Generic::List_1<::CBILFGBOPIB*>* ALMLPCAAPGA; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::IEKLIPLNNGO*>* NDFMGFINIIO; // 0x80
	::System::Collections::Generic::List_1<::MoleMole::MonoConfigurableCollider*>* HEADJBDDMJG; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::IEKLIPLNNGO*>* MKEHCHIPONB; // 0x90
	::System::Boolean NDEMBDMDEJF; // 0x98
	::System::Boolean JKILGKLGFCH; // 0x99
	::System::Boolean MKPKGPNFNFF; // 0x9A
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 DKDPPBHBJLO; // 0x9C
	::UnityEngine::Vector3 LKKLFPFBJEM; // 0xA8
	::FBIJOHGIOHA IPLEGNPHIJM; // 0xB4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKMFKJPILBF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMFKJPILBF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMFKJPILBF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMFKJPILBF_GETCLASSID_OFFSET))(this);
	}

	::IKMFKJPILBF* HIPBGBNPNGM(::MoleMole::MonoConfigurableCollider* DFCCNOPJCLD)
	{
		return ((::IKMFKJPILBF*(*)(::PVOID, ::MoleMole::MonoConfigurableCollider*))((::PBYTE)hIl2Cpp + IKMFKJPILBF_HIPBGBNPNGM_OFFSET))(this, DFCCNOPJCLD);
	}

	::BJOFNEFIAOF JILOBBNFGDL(::AHPHGJCLHDJ* HBJOMBHDEDL, ::MoleMole::Config::ConfigTimeDrivenAttackCollider* PNLKLHBPMPO, ::NKCAENHCFNP IJCCJKFBAPO, ::MoleMole::MonoConfigurableCollider* PBBEBEJCELN, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::BJOFNEFIAOF(*)(::PVOID, ::AHPHGJCLHDJ*, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::NKCAENHCFNP, ::MoleMole::MonoConfigurableCollider*, ::System::Int32))((::PBYTE)hIl2Cpp + IKMFKJPILBF_JILOBBNFGDL_OFFSET))(this, HBJOMBHDEDL, PNLKLHBPMPO, IJCCJKFBAPO, PBBEBEJCELN, IDHKCLCPPFK);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMFKJPILBF_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::IKMFKJPILBF* GNKOMIEMKDG()
	{
		return ((::IKMFKJPILBF*(*)())((::PBYTE)hIl2Cpp + IKMFKJPILBF_GNKOMIEMKDG_OFFSET))();
	}
};
