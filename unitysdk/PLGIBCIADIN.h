#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHBBCOAPDDP;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PLGIBCIADIN_GAMALGAJGGD_OFFSET UNITYSDK_OFFSET(0x195B9690)
#define PLGIBCIADIN_IBNEOIMNMKO_OFFSET UNITYSDK_OFFSET(0x195B9540)
#define PLGIBCIADIN_JKEMAPEKKLI_OFFSET UNITYSDK_OFFSET(0x195B94A0)

inline static constexpr unsigned int PLGIBCIADIN_TypeDefinitionIndex = 87548;

class PLGIBCIADIN : public ::System::Object
{
public:
	static ::System::Boolean JKEMAPEKKLI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::NHBBCOAPDDP* KONECGGDAJA)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::NHBBCOAPDDP*))((::PBYTE)hIl2Cpp + PLGIBCIADIN_JKEMAPEKKLI_OFFSET))(GKLLGGAELNG, KONECGGDAJA);
	}

	static ::System::Boolean IBNEOIMNMKO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PLGIBCIADIN_IBNEOIMNMKO_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean GAMALGAJGGD(::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Battle::Entity*>* COAGGNBEOIG, ::System::Collections::Generic::IReadOnlyList_1<::NHBBCOAPDDP*>* OMALCPDLELB, ::System::Action* CPODCKCICPE)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::IReadOnlyList_1<::NHBBCOAPDDP*>*, ::System::Action*))((::PBYTE)hIl2Cpp + PLGIBCIADIN_GAMALGAJGGD_OFFSET))(COAGGNBEOIG, OMALCPDLELB, CPODCKCICPE);
	}
};
