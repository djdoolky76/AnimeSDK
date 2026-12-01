#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline::TimelineComponent { class ConstraintSourcePathInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Animations { class IConstraint; }

#define PMIIGLHPKMM_EGMLMNAJIOI_OFFSET UNITYSDK_OFFSET(0x1CF30FE0)
#define PMIIGLHPKMM_JAJHOABNOEF_OFFSET UNITYSDK_OFFSET(0x1CF30960)
#define PMIIGLHPKMM_KAIKDDPKBHD_OFFSET UNITYSDK_OFFSET(0x1CF30700)

inline static constexpr unsigned int PMIIGLHPKMM_TypeDefinitionIndex = 73427;

class PMIIGLHPKMM : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::ConstraintSourcePathInfo*>* KAIKDDPKBHD(::UnityEngine::Animations::IConstraint* JIOHFFMFPMC)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::ConstraintSourcePathInfo*>*(*)(::UnityEngine::Animations::IConstraint*))((::PBYTE)hIl2Cpp + PMIIGLHPKMM_KAIKDDPKBHD_OFFSET))(JIOHFFMFPMC);
	}

	static ::System::Void JAJHOABNOEF(::UnityEngine::Animations::IConstraint* JIOHFFMFPMC, ::UnityEngine::GameObject* FLMBHOFPEPN, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::ConstraintSourcePathInfo*>* DDMOOHEDKFC, ::System::Boolean HELKJOJIBOH)
	{
		return ((::System::Void(*)(::UnityEngine::Animations::IConstraint*, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::ConstraintSourcePathInfo*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PMIIGLHPKMM_JAJHOABNOEF_OFFSET))(JIOHFFMFPMC, FLMBHOFPEPN, DDMOOHEDKFC, HELKJOJIBOH);
	}

	static ::System::Boolean EGMLMNAJIOI(::UnityEngine::Animations::IConstraint* JIOHFFMFPMC, ::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Animations::IConstraint*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PMIIGLHPKMM_EGMLMNAJIOI_OFFSET))(JIOHFFMFPMC, FLMBHOFPEPN);
	}
};
