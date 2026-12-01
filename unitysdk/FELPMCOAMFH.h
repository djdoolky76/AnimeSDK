#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/AimIKLockTargetType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigPosRot; }
namespace RootMotion::FinalIK { class AimController; }
namespace RootMotion::FinalIK { class AimIK; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define FELPMCOAMFH_DFGLPENOOJD_OFFSET UNITYSDK_OFFSET(0x1403E400)
#define FELPMCOAMFH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1403E370)
#define FELPMCOAMFH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1403E000)
#define FELPMCOAMFH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1403E2F0)
#define FELPMCOAMFH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1403DB40)
#define FELPMCOAMFH_PPEBMNHGDOO_OFFSET UNITYSDK_OFFSET(0x1403E200)
#define FELPMCOAMFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1403E050)
#define FELPMCOAMFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1403E0D0)

inline static constexpr unsigned int FELPMCOAMFH_TypeDefinitionIndex = 55488;

class FELPMCOAMFH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x15; // 0x0
	::UnityEngine::GameObject* LKJBAFKILHM; // 0x48
	::MoleMole::Config::ConfigPosRot* JLGEOMBGOKP; // 0x50
	::System::String* FDEJHIJCOMI; // 0x58
	::System::Action* IAKHNABIDAB; // 0x60
	::System::Collections::Generic::List_1<::RootMotion::FinalIK::AimIK*>* AEDDDJADHDD; // 0x68
	::System::Collections::Generic::List_1<::RootMotion::FinalIK::AimController*>* FPHBJCJJBFI; // 0x70
	::System::Collections::Generic::Dictionary_2<::RootMotion::FinalIK::AimController*, ::System::Object*>* ELFMIODAFND; // 0x78
	::System::Collections::Generic::List_1<::RootMotion::FinalIK::AimController*>* HIBJJDMDLNJ; // 0x80
	::System::Boolean JLFEFBDINEM; // 0x88
	::System::Boolean JCFLAECDFDN; // 0x89
	::System::Boolean JCEHJAGLLMG; // 0x8A
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector2 EJDAJDMNOFA; // 0x8C
	::MoleMole::Config::AimIKLockTargetType PFOGGCJILBM; // 0x94
	::UnityEngine::Vector3 NDDDHEKOBFD; // 0x98
	::System::Single HKNEHCNKNBD; // 0xA4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FELPMCOAMFH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPMCOAMFH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPMCOAMFH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPMCOAMFH_GETCLASSID_OFFSET))(this);
	}

	::System::Void PPEBMNHGDOO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELPMCOAMFH_PPEBMNHGDOO_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::FELPMCOAMFH* GNKOMIEMKDG()
	{
		return ((::FELPMCOAMFH*(*)())((::PBYTE)hIl2Cpp + FELPMCOAMFH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPMCOAMFH_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean DFGLPENOOJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPMCOAMFH_DFGLPENOOJD_OFFSET))(this);
	}
};
