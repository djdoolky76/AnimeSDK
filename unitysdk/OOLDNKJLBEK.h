#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define OOLDNKJLBEK_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x17B51790)
#define OOLDNKJLBEK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17B51B40)
#define OOLDNKJLBEK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17B516B0)
#define OOLDNKJLBEK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17B51BD0)
#define OOLDNKJLBEK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17B51510)
#define OOLDNKJLBEK__CCTOR_OFFSET UNITYSDK_OFFSET(0x17B51700)
#define OOLDNKJLBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x17B51780)

inline static constexpr unsigned int OOLDNKJLBEK_TypeDefinitionIndex = 50103;

class OOLDNKJLBEK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xAA; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GDMLICJHGAP; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* MHPPPKMPHOD; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* DCKNCLCNOHE; // 0x58
	::System::Boolean MPNKOOEKKMN; // 0x60
	::System::Byte _padding0[0x3];
	::System::Int32 JIADOLEPALI; // 0x64

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOLDNKJLBEK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLDNKJLBEK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLDNKJLBEK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLDNKJLBEK_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLDNKJLBEK_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLDNKJLBEK_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::OOLDNKJLBEK* GNKOMIEMKDG()
	{
		return ((::OOLDNKJLBEK*(*)())((::PBYTE)hIl2Cpp + OOLDNKJLBEK_GNKOMIEMKDG_OFFSET))();
	}
};
