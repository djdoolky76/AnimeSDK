#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class TrafficLightWallConfig;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PPCNJLNKBCA_BDJFPMECPHI_OFFSET UNITYSDK_OFFSET(0x1CF6C290)
#define PPCNJLNKBCA_EOGOJEMANBF_OFFSET UNITYSDK_OFFSET(0x1CF6C470)
#define PPCNJLNKBCA_GLIFGDMAHIA_OFFSET UNITYSDK_OFFSET(0x1CF6C620)
#define PPCNJLNKBCA_GMMBLCENIOB_OFFSET UNITYSDK_OFFSET(0x1CF6BE00)
#define PPCNJLNKBCA_GPKPBBPEIHL_OFFSET UNITYSDK_OFFSET(0x1CF6BE90)
#define PPCNJLNKBCA_INBEFCOBMIH_OFFSET UNITYSDK_OFFSET(0x1CF6BA70)
#define PPCNJLNKBCA_NFENCMLPIGJ_OFFSET UNITYSDK_OFFSET(0x1CF6B890)
#define PPCNJLNKBCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B7C0)

inline static constexpr unsigned int PPCNJLNKBCA_TypeDefinitionIndex = 68832;

class PPCNJLNKBCA : public ::System::Object
{
public:
	::TrafficLightWallConfig* KDLBNICAEHK; // 0x10
	::TrafficLightWallConfig* HOKCCHIBBML; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* FIGEHMCLEMB; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LDPOCFDOOMK; // 0x28
	::System::Int32 LDOBBKDGHDB; // 0x30
	::System::Int32 NHIODFGKIIG; // 0x34

	::System::Void _ctor(::System::Int32 EEDNKJOJOMJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCNJLNKBCA__CTOR_OFFSET))(this, EEDNKJOJOMJ);
	}

	::System::Void NFENCMLPIGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNJLNKBCA_NFENCMLPIGJ_OFFSET))(this);
	}

	::System::Void INBEFCOBMIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNJLNKBCA_INBEFCOBMIH_OFFSET))(this);
	}

	::System::Void GMMBLCENIOB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PPCNJLNKBCA_GMMBLCENIOB_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void GPKPBBPEIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNJLNKBCA_GPKPBBPEIHL_OFFSET))(this);
	}

	::System::Void BDJFPMECPHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNJLNKBCA_BDJFPMECPHI_OFFSET))(this);
	}

	::System::Void EOGOJEMANBF(::System::Int32 KFEGJCOBJOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCNJLNKBCA_EOGOJEMANBF_OFFSET))(this, KFEGJCOBJOE);
	}

	::System::Void GLIFGDMAHIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNJLNKBCA_GLIFGDMAHIA_OFFSET))(this);
	}
};
