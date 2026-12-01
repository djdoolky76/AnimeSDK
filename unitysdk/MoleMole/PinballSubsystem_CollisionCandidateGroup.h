#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/PinballSubsystem_CollisionCandidate.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x13D3B330)
#define MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP_GET_HASANY_OFFSET UNITYSDK_OFFSET(0x13D3B280)
#define MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP_GET_HASSOLIDS_OFFSET UNITYSDK_OFFSET(0x13D3B300)
#define MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x13D3B410)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_CollisionCandidateGroup_TypeDefinitionIndex = 69708;

	class PinballSubsystem_CollisionCandidateGroup : public ::System::Object
	{
	public:
		::MoleMole::PinballSubsystem_CollisionCandidate PrimarySolid; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* TriggerCandidates; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* SolidCandidates; // 0x88
		::System::Single NormalizedTime; // 0x90
		::System::Boolean HasPrimarySolid; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasAny()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP_GET_HASANY_OFFSET))(this);
		}

		::System::Boolean get_HasSolids()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP_GET_HASSOLIDS_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_COLLISIONCANDIDATEGROUP_CLEAR_OFFSET))(this);
		}
	};
}
