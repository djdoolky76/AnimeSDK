#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ScenePeformAnimatorParam; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHCKBOKBIIB_CNNMNPDANOA_OFFSET UNITYSDK_OFFSET(0x183CFDB0)
#define LHCKBOKBIIB_GKAIOBICMLM_OFFSET UNITYSDK_OFFSET(0x183CFFF0)
#define LHCKBOKBIIB_HIHNPLEADEB_OFFSET UNITYSDK_OFFSET(0x183D05C0)
#define LHCKBOKBIIB_JIMKPICLGAM_OFFSET UNITYSDK_OFFSET(0x183D03A0)
#define LHCKBOKBIIB_LINPLCDPNCN_OFFSET UNITYSDK_OFFSET(0x183D0B10)
#define LHCKBOKBIIB_PFEDPLJKHAK_OFFSET UNITYSDK_OFFSET(0x183D08A0)

inline static constexpr unsigned int LHCKBOKBIIB_TypeDefinitionIndex = 77421;

class LHCKBOKBIIB : public ::System::Object
{
public:
	static ::System::Boolean CNNMNPDANOA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LHCKBOKBIIB_CNNMNPDANOA_OFFSET))();
	}

	static ::System::Void GKAIOBICMLM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHCKBOKBIIB_GKAIOBICMLM_OFFSET))();
	}

	static ::System::Boolean JIMKPICLGAM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LHCKBOKBIIB_JIMKPICLGAM_OFFSET))();
	}

	static ::System::Void HIHNPLEADEB(::MoleMole::Battle::Entity* IIEKNHJHMDC, ::MoleMole::Config::ScenePeformAnimatorParam* GJOHKKNELBA)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::ScenePeformAnimatorParam*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_HIHNPLEADEB_OFFSET))(IIEKNHJHMDC, GJOHKKNELBA);
	}

	static ::System::Void PFEDPLJKHAK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_PFEDPLJKHAK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void LINPLCDPNCN(::System::Collections::Generic::List_1<::Il2CppArray<::MoleMole::Config::ScenePeformAnimatorParam*>*>* GMEDIDFHCOB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::Il2CppArray<::MoleMole::Config::ScenePeformAnimatorParam*>*>*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_LINPLCDPNCN_OFFSET))(GMEDIDFHCOB);
	}
};
