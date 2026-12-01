#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NJBJHLJHJOH_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x137D8450)
#define NJBJHLJHJOH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x137D8560)
#define NJBJHLJHJOH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x137D8370)
#define NJBJHLJHJOH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x137D84E0)
#define NJBJHLJHJOH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x137D8300)
#define NJBJHLJHJOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x137D83C0)
#define NJBJHLJHJOH__CTOR_OFFSET UNITYSDK_OFFSET(0x137D8440)

inline static constexpr unsigned int NJBJHLJHJOH_TypeDefinitionIndex = 84031;

class NJBJHLJHJOH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x33; // 0x0
	::UnityEngine::Bounds GCFIFPFDCEG; // 0x48
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x60
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJBJHLJHJOH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBJHLJHJOH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBJHLJHJOH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBJHLJHJOH_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Quaternion LODMFGKOLBP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NJBJHLJHJOH_CBKLEJCBEGL_OFFSET))(this, FHGJJNIOCHI, LODMFGKOLBP);
	}

	static ::NJBJHLJHJOH* GNKOMIEMKDG()
	{
		return ((::NJBJHLJHJOH*(*)())((::PBYTE)hIl2Cpp + NJBJHLJHJOH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBJHLJHJOH_DIOHMLKHOHL_OFFSET))(this);
	}
};
