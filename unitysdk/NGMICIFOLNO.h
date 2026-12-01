#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLFBAGHOPGE;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGMICIFOLNO_CBIODONDGFM_OFFSET UNITYSDK_OFFSET(0x16AF38D0)
#define NGMICIFOLNO_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x16AF3480)
#define NGMICIFOLNO_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x16AF3580)
#define NGMICIFOLNO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16AF3030)
#define NGMICIFOLNO_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x16AF4120)
#define NGMICIFOLNO_PPGJBKKLKML_OFFSET UNITYSDK_OFFSET(0x16AF3DF0)
#define NGMICIFOLNO__CTOR_OFFSET UNITYSDK_OFFSET(0x16AF2FA0)

inline static constexpr unsigned int NGMICIFOLNO_TypeDefinitionIndex = 53080;

class NGMICIFOLNO : public ::System::Object
{
public:
	static ::NGMICIFOLNO** StaticGet_PBBDJDMEHJF()
	{
		return (::NGMICIFOLNO**)Il2CppClass::FromTypeDefinitionIndex(NGMICIFOLNO_TypeDefinitionIndex)->GetStaticField(0x3FAD0);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::DLFBAGHOPGE*>*>* JHPAJHPPIPI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMICIFOLNO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMICIFOLNO_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::NGMICIFOLNO* EOLPEEGLJBB()
	{
		return ((::NGMICIFOLNO*(*)())((::PBYTE)hIl2Cpp + NGMICIFOLNO_EOLPEEGLJBB_OFFSET))();
	}

	::System::Void IFMPLEJCKCM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMICIFOLNO_IFMPLEJCKCM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void CBIODONDGFM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMICIFOLNO_CBIODONDGFM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void PPGJBKKLKML(::MoleMole::Battle::Entity* GKLLGGAELNG, ::DLFBAGHOPGE* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::DLFBAGHOPGE*))((::PBYTE)hIl2Cpp + NGMICIFOLNO_PPGJBKKLKML_OFFSET))(this, GKLLGGAELNG, BCEPDKEODDN);
	}

	static ::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMICIFOLNO_NBKJJDCPCPM_OFFSET))();
	}
};
