#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class ModelQualityProfileContext; }
namespace System { class Object; }

#define MOLEMOLE_COMMANDLINEMODELQUALITY_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1086D520)
#define MOLEMOLE_COMMANDLINEMODELQUALITY_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1086D650)
#define MOLEMOLE_COMMANDLINEMODELQUALITY__CTOR_OFFSET UNITYSDK_OFFSET(0x1086D610)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineModelQuality_TypeDefinitionIndex = 51768;

	class CommandLineModelQuality
	{
	public:
		::System::Nullable_1<::System::Object*> BodyModelLodLevel; // 0x18
		::System::Nullable_1<::System::Object*> FaceModelLodLevel; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMODELQUALITY__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineModelQuality* ICBKMNGPBJL(::MoleMole::ModelQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineModelQuality*(*)(::PVOID, ::MoleMole::ModelQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMODELQUALITY_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::ModelQualityProfileContext* PEPACCOCMBP(::MoleMole::ModelQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::ModelQualityProfileContext*(*)(::PVOID, ::MoleMole::ModelQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMODELQUALITY_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
