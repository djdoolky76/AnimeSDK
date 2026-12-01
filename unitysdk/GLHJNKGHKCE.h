#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Touch.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::EventSystems { class BaseInput; }

#define GLHJNKGHKCE_ALALNPCNFAB_OFFSET UNITYSDK_OFFSET(0x17540930)
#define GLHJNKGHKCE_FDIDKMCALEM_1_OFFSET UNITYSDK_OFFSET(0x17540760)
#define GLHJNKGHKCE_FDIDKMCALEM_OFFSET UNITYSDK_OFFSET(0x17540250)
#define GLHJNKGHKCE_KBLIMHFHHKG_OFFSET UNITYSDK_OFFSET(0x17540870)
#define GLHJNKGHKCE_NBGEDOFDDFJ_OFFSET UNITYSDK_OFFSET(0x175407E0)

inline static constexpr unsigned int GLHJNKGHKCE_TypeDefinitionIndex = 92054;

class GLHJNKGHKCE : public ::System::Object
{
public:
	static ::System::Boolean FDIDKMCALEM(::System::Int32 NKCEOIBNFEJ)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + GLHJNKGHKCE_FDIDKMCALEM_OFFSET))(NKCEOIBNFEJ);
	}

	static ::UnityEngine::Vector3 NBGEDOFDDFJ(::UnityEngine::EventSystems::BaseInput* DNDEDPBHDOD)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::EventSystems::BaseInput*))((::PBYTE)hIl2Cpp + GLHJNKGHKCE_NBGEDOFDDFJ_OFFSET))(DNDEDPBHDOD);
	}

	static ::System::Boolean KBLIMHFHHKG(::System::Int32 NKCEOIBNFEJ, ::UnityEngine::EventSystems::BaseInput* DNDEDPBHDOD)
	{
		return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::EventSystems::BaseInput*))((::PBYTE)hIl2Cpp + GLHJNKGHKCE_KBLIMHFHHKG_OFFSET))(NKCEOIBNFEJ, DNDEDPBHDOD);
	}

	static ::System::Boolean ALALNPCNFAB(::System::Int32 NKCEOIBNFEJ, ::UnityEngine::EventSystems::BaseInput* DNDEDPBHDOD)
	{
		return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::EventSystems::BaseInput*))((::PBYTE)hIl2Cpp + GLHJNKGHKCE_ALALNPCNFAB_OFFSET))(NKCEOIBNFEJ, DNDEDPBHDOD);
	}

	static ::System::Boolean FDIDKMCALEM_1(::UnityEngine::Touch ANPOICGADLF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Touch))((::PBYTE)hIl2Cpp + GLHJNKGHKCE_FDIDKMCALEM_1_OFFSET))(ANPOICGADLF);
	}
};
