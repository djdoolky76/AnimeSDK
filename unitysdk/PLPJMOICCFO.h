#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayBoundsCfgData.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayColliderCfgData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CEDGJGMLIAM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLPJMOICCFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0CFBE0)

inline static constexpr unsigned int PLPJMOICCFO_TypeDefinitionIndex = 70556;

class PLPJMOICCFO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::DisplayCase::DisplayColliderCfgData>* KJIIGCLEMMJ; // 0x10
	::Foundation::AssetPath FPOJGAPEPJK; // 0x18
	::CEDGJGMLIAM* LPGHOEFALFJ; // 0x28
	::System::Int32 GJPDDBPOKDH; // 0x30
	::System::Boolean HEJHIJJGINI; // 0x34
	::System::Byte _padding0[0x3];
	::System::Single IJIACNNFKJM; // 0x38
	::MoleMole::Config::DisplayCase::DisplayBoundsCfgData DEJDAGLFCFN; // 0x3C
	::UnityEngine::Vector3 EEFPFHAMKMM; // 0x54

	::System::Void _ctor(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLPJMOICCFO__CTOR_OFFSET))(this, EDLHIBBHHIK);
	}
};
