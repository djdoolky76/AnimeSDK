#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHCKBOKBIIB_KDJIHGINMNE.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/LHCKBOKBIIB_HNOKPLEJOPP.h"

class HIMHONJCPCB;
namespace MoleMole { class LevelSectionGroupData; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHCKBOKBIIB_OHCFIODDHOM_GFNMHBCPGIJ_OFFSET UNITYSDK_OFFSET(0x15F08130)
#define LHCKBOKBIIB_OHCFIODDHOM_HJCPPNIDFLM_OFFSET UNITYSDK_OFFSET(0x15F08650)
#define LHCKBOKBIIB_OHCFIODDHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15F085E0)

inline static constexpr unsigned int LHCKBOKBIIB_OHCFIODDHOM_TypeDefinitionIndex = 77423;

class LHCKBOKBIIB_OHCFIODDHOM : public ::LHCKBOKBIIB_KDJIHGINMNE
{
public:
	::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType EFGFGFBHOGE; // 0x78

	::System::Void _ctor(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType EFGFGFBHOGE, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* ECCPMCGHACO, ::LHCKBOKBIIB_HNOKPLEJOPP HOAJNKMMEMH, ::System::Boolean HDGDNJIHJDJ, ::System::Boolean NJGNHLOIOEN, ::System::Boolean HAOEHODIDEG, ::MoleMole::LevelSectionGroupData* OMMDEHBJBHC, ::HIMHONJCPCB* BNAKMKLJMJN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::LHCKBOKBIIB_HNOKPLEJOPP, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::MoleMole::LevelSectionGroupData*, ::HIMHONJCPCB*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_OHCFIODDHOM__CTOR_OFFSET))(this, EFGFGFBHOGE, ECCPMCGHACO, HOAJNKMMEMH, HDGDNJIHJDJ, NJGNHLOIOEN, HAOEHODIDEG, OMMDEHBJBHC, BNAKMKLJMJN);
	}

	::System::Void GFNMHBCPGIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_OHCFIODDHOM_GFNMHBCPGIJ_OFFSET))(this);
	}

	::System::Void HJCPPNIDFLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_OHCFIODDHOM_HJCPPNIDFLM_OFFSET))(this);
	}
};
