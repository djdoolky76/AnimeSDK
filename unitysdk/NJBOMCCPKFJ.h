#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class OOCFGDCLJKE;
namespace MoleMole::Battle { class Entity; }
namespace RootMotion::FinalIK { class LookAtIK; }
namespace RootMotion::FinalIK { class LookController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NJBOMCCPKFJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x117D0420)
#define NJBOMCCPKFJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x117D02A0)
#define NJBOMCCPKFJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x117D04B0)
#define NJBOMCCPKFJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x117D0020)
#define NJBOMCCPKFJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x117D02F0)
#define NJBOMCCPKFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x117D0370)

inline static constexpr unsigned int NJBOMCCPKFJ_TypeDefinitionIndex = 52528;

class NJBOMCCPKFJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x20; // 0x0
	::OOCFGDCLJKE* MGINIOIBEMB; // 0x48
	::UnityEngine::Transform* PENADKMHHOH; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* IPOKMDJIAFK; // 0x58
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x60
	::System::Collections::Generic::List_1<::RootMotion::FinalIK::LookController*>* IIHKFLGAFOE; // 0x68
	::RootMotion::FinalIK::LookAtIK* EAOHFCEFJLL; // 0x70
	::System::Boolean ELDIGFHNNFD; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJBOMCCPKFJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBOMCCPKFJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBOMCCPKFJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBOMCCPKFJ_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBOMCCPKFJ_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::NJBOMCCPKFJ* GNKOMIEMKDG()
	{
		return ((::NJBOMCCPKFJ*(*)())((::PBYTE)hIl2Cpp + NJBOMCCPKFJ_GNKOMIEMKDG_OFFSET))();
	}
};
