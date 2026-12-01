#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KILCIIKAGKG.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/GNIHOJJEEHC.h"
#include "unitysdk/JCDIKCJLKNL.h"
#include "unitysdk/MLJDFMHOGBO.h"
#include "unitysdk/PEPPPDHFCML.h"

class FLIAIFKGEGI;
class GBJILJFILAI;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole::Config { class ConfigHollowCameraAvoidObstacle; }

#define NEBBBFFAPBN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1329CCD0)
#define NEBBBFFAPBN_FPDMEIHEOOC_OFFSET UNITYSDK_OFFSET(0x1329C2D0)
#define NEBBBFFAPBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1329CC80)
#define NEBBBFFAPBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1329CC70)

inline static constexpr unsigned int NEBBBFFAPBN_TypeDefinitionIndex = 57070;

class NEBBBFFAPBN : public ::KILCIIKAGKG
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_KAACPAGPPIF()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(NEBBBFFAPBN_TypeDefinitionIndex)->GetStaticField(0x538A0);
	}
	::FLIAIFKGEGI* KBAGFKLLGEN; // 0x10
	::MoleMole::Config::ConfigHollowCameraAvoidObstacle* DCNGHABGNCA; // 0x18
	::MoleMole::UIHollowChessboard3DModelController* KJKEJDAHANN; // 0x20
	::System::Boolean CIPNKNLBEEO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBBBFFAPBN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEBBBFFAPBN__CCTOR_OFFSET))();
	}

	::System::Boolean FPDMEIHEOOC(::GBJILJFILAI* AANMBHABFFE, ::JCDIKCJLKNL& MJHJEBCBBFM, ::GNIHOJJEEHC& KHGPKOONPBI, ::MLJDFMHOGBO& HIJBEAKEBML, ::PEPPPDHFCML& BBGCMENINKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*, ::JCDIKCJLKNL&, ::GNIHOJJEEHC&, ::MLJDFMHOGBO&, ::PEPPPDHFCML&))((::PBYTE)hIl2Cpp + NEBBBFFAPBN_FPDMEIHEOOC_OFFSET))(this, AANMBHABFFE, MJHJEBCBBFM, KHGPKOONPBI, HIJBEAKEBML, BBGCMENINKO);
	}

	static ::NEBBBFFAPBN* FCMCFAJKCED(::FLIAIFKGEGI* FNDJFGOGKAO, ::MoleMole::Config::ConfigHollowCameraAvoidObstacle* KBJLNJAKLDI)
	{
		return ((::NEBBBFFAPBN*(*)(::FLIAIFKGEGI*, ::MoleMole::Config::ConfigHollowCameraAvoidObstacle*))((::PBYTE)hIl2Cpp + NEBBBFFAPBN_FCMCFAJKCED_OFFSET))(FNDJFGOGKAO, KBJLNJAKLDI);
	}
};
