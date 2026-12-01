#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigPointScoreCalacutor.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIPHFLEBDIA.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIGPOINTSCORECALCULATEPIPE_OKCNLFFGBLO_OFFSET UNITYSDK_OFFSET(0x1BCCEE30)
#define MOLEMOLE_CONFIGPOINTSCORECALCULATEPIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCCEE20)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigPointScoreCalculatePipe_TypeDefinitionIndex = 48901;

	class ConfigPointScoreCalculatePipe : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::ConfigPointScoreCalacutor>* calculators; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPOINTSCORECALCULATEPIPE__CTOR_OFFSET))(this);
		}

		::System::Void OKCNLFFGBLO(::BIPHFLEBDIA& JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::BIPHFLEBDIA&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPOINTSCORECALCULATEPIPE_OKCNLFFGBLO_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
