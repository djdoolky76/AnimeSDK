#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IFNMOPJFFGE_Config;
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Rigidbody; }

#define IFNMOPJFFGE_BFDDFMAECHE_OFFSET UNITYSDK_OFFSET(0xD0470F0)
#define IFNMOPJFFGE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0xD046D20)
#define IFNMOPJFFGE_FDHJEJKCCAG_OFFSET UNITYSDK_OFFSET(0xD0473E0)
#define IFNMOPJFFGE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0xD046C40)
#define IFNMOPJFFGE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xD047360)
#define IFNMOPJFFGE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0xD046DB0)
#define IFNMOPJFFGE_OAMLANBFPAA_OFFSET UNITYSDK_OFFSET(0xD046E00)
#define IFNMOPJFFGE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0xD046C00)
#define IFNMOPJFFGE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD046C90)
#define IFNMOPJFFGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD046D10)

inline static constexpr unsigned int IFNMOPJFFGE_TypeDefinitionIndex = 86206;

class IFNMOPJFFGE : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x68; // 0x0
	::UnityEngine::Collider* DFOMJMKAHOA; // 0x48
	::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x50
	::IFNMOPJFFGE_Config* HBJOMBHDEDL; // 0x58
	::UnityEngine::Vector3 CPMPJPMLDEK; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFNMOPJFFGE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNMOPJFFGE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::IFNMOPJFFGE_Config* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::IFNMOPJFFGE_Config*))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_KBMCCJFGBFI_OFFSET))(this, HBJOMBHDEDL);
	}

	::UnityEngine::Rigidbody* OAMLANBFPAA()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_OAMLANBFPAA_OFFSET))(this);
	}

	::UnityEngine::Collider* BFDDFMAECHE()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_BFDDFMAECHE_OFFSET))(this);
	}

	static ::IFNMOPJFFGE* GNKOMIEMKDG()
	{
		return ((::IFNMOPJFFGE*(*)())((::PBYTE)hIl2Cpp + IFNMOPJFFGE_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void FDHJEJKCCAG(::IFNMOPJFFGE_Config* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::IFNMOPJFFGE_Config*))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_FDHJEJKCCAG_OFFSET))(this, HBJOMBHDEDL);
	}
};
