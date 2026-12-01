#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EMOLLEKAIOJ;
class JMACEADMMHE;
class PDOOLGLMKID;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshPath; }

#define NCCPBPMNGKF_BKGFOCBIEGO_OFFSET UNITYSDK_OFFSET(0xF0711E0)
#define NCCPBPMNGKF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0xF071460)
#define NCCPBPMNGKF_EPNICHAOKLD_OFFSET UNITYSDK_OFFSET(0xF071280)
#define NCCPBPMNGKF_FCBFEHPLPNA_OFFSET UNITYSDK_OFFSET(0xF070E40)
#define NCCPBPMNGKF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0xF070BE0)
#define NCCPBPMNGKF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xF0715C0)
#define NCCPBPMNGKF_KAFKHPHELLC_OFFSET UNITYSDK_OFFSET(0xF070FD0)
#define NCCPBPMNGKF_NBGMFBILPKM_OFFSET UNITYSDK_OFFSET(0xF0714F0)
#define NCCPBPMNGKF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0xF070A20)
#define NCCPBPMNGKF__CCTOR_OFFSET UNITYSDK_OFFSET(0xF070C30)
#define NCCPBPMNGKF__CTOR_OFFSET UNITYSDK_OFFSET(0xF070CB0)

inline static constexpr unsigned int NCCPBPMNGKF_TypeDefinitionIndex = 83076;

class NCCPBPMNGKF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x73; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PDOOLGLMKID*>* EFPKDNDDJEO; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* OGHGECICMBH; // 0x58
	::Il2CppArray<::UnityEngine::Vector3>* IPKHLEFGPFM; // 0x60
	::UnityEngine::AI::NavMeshPath* NGAFFMBCDEO; // 0x68
	::System::Collections::Generic::List_1<::JMACEADMMHE*>* PIGAJHPBHNB; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::EMOLLEKAIOJ*>* MJOBEENKBHE; // 0x78
	::System::Boolean JNBEDNCKPGJ; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCCPBPMNGKF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCPBPMNGKF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_GETCLASSID_OFFSET))(this);
	}

	::System::Void FCBFEHPLPNA(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_FCBFEHPLPNA_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void KAFKHPHELLC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_KAFKHPHELLC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void BKGFOCBIEGO(::JMACEADMMHE* LOMJPPDODCO)
	{
		return ((::System::Void(*)(::PVOID, ::JMACEADMMHE*))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_BKGFOCBIEGO_OFFSET))(this, LOMJPPDODCO);
	}

	::System::Void EPNICHAOKLD(::System::String* GJAIDBBKNBF, ::UnityEngine::Transform* PENADKMHHOH, ::UnityEngine::Vector3 FEFLDILBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_EPNICHAOKLD_OFFSET))(this, GJAIDBBKNBF, PENADKMHHOH, FEFLDILBLMD);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void NBGMFBILPKM(::JMACEADMMHE* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::JMACEADMMHE*))((::PBYTE)hIl2Cpp + NCCPBPMNGKF_NBGMFBILPKM_OFFSET))(this, NLIGAOIEMNM);
	}

	static ::NCCPBPMNGKF* GNKOMIEMKDG()
	{
		return ((::NCCPBPMNGKF*(*)())((::PBYTE)hIl2Cpp + NCCPBPMNGKF_GNKOMIEMKDG_OFFSET))();
	}
};
