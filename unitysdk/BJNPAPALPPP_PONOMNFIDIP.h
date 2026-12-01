#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class HFJPJCKHPCE;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BJNPAPALPPP_PONOMNFIDIP_CPMBEGKADED_OFFSET UNITYSDK_OFFSET(0x16777CB0)
#define BJNPAPALPPP_PONOMNFIDIP_NMHMKLIGJNM_OFFSET UNITYSDK_OFFSET(0x16777D70)
#define BJNPAPALPPP_PONOMNFIDIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16777CA0)

inline static constexpr unsigned int BJNPAPALPPP_PONOMNFIDIP_TypeDefinitionIndex = 47955;

class BJNPAPALPPP_PONOMNFIDIP : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* IDJGAILNEKJ; // 0x18
	::EFOGHJBMEJN FKHLLHFNGEL; // 0x20
	::EFOGHJBMEJN CLPODBMHIOA; // 0x50
	::EFOGHJBMEJN BHLNLGNHKMK; // 0x80
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0xB0
	::System::Boolean HMHGDJJCJCA; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNPAPALPPP_PONOMNFIDIP__CTOR_OFFSET))(this);
	}

	::System::Void CPMBEGKADED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNPAPALPPP_PONOMNFIDIP_CPMBEGKADED_OFFSET))(this);
	}

	::System::Void NMHMKLIGJNM(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + BJNPAPALPPP_PONOMNFIDIP_NMHMKLIGJNM_OFFSET))(this, NKIIJLPOPBA);
	}
};
