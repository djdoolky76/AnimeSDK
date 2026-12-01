#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }

#define KFJDFKINJOB_BHLODBINOCA_OFFSET UNITYSDK_OFFSET(0x16B8E560)
#define KFJDFKINJOB_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x16B8E650)
#define KFJDFKINJOB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16B8E4D0)
#define KFJDFKINJOB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16B8E300)
#define KFJDFKINJOB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16B8E420)
#define KFJDFKINJOB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16B8E290)
#define KFJDFKINJOB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B8E350)
#define KFJDFKINJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x16B8E3D0)

inline static constexpr unsigned int KFJDFKINJOB_TypeDefinitionIndex = 96886;

class KFJDFKINJOB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x37; // 0x0
	::MoleMole::Battle::Entity* OHKDKMNOIKJ; // 0x48
	::UnityEngine::MaterialPropertyBlock* PAFFAAPICKO; // 0x50
	::UnityEngine::MeshRenderer* NFAGKOAEMPJ; // 0x58
	::System::Int32 EJMEBJKANDO; // 0x60
	::System::Single CJCDHAJJKLJ; // 0x64
	::System::Boolean EICANEFEHOE; // 0x68
	::System::Boolean BJNEOFGCNKP; // 0x69
	::System::Boolean NKGHIHBKGKM; // 0x6A
	::System::Byte _padding0[0x1];
	::System::Single CKBLABKCGNL; // 0x6C
	::System::Single AIIAKIIIPPL; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFJDFKINJOB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDFKINJOB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDFKINJOB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDFKINJOB_GETCLASSID_OFFSET))(this);
	}

	static ::KFJDFKINJOB* GNKOMIEMKDG()
	{
		return ((::KFJDFKINJOB*(*)())((::PBYTE)hIl2Cpp + KFJDFKINJOB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDFKINJOB_DIOHMLKHOHL_OFFSET))(this);
	}

	::UnityEngine::GameObject* BHLODBINOCA()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJDFKINJOB_BHLODBINOCA_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Battle::Entity* NGBEACDIDBG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KFJDFKINJOB_CBKLEJCBEGL_OFFSET))(this, NGBEACDIDBG);
	}
};
