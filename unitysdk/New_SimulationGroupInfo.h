#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationAttachedScriptRoot.h"

class New_SimulationBaseCoreSetting;
class New_SimulationComputeShaderSetting;
class New_SimulationModelInfo_Base;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEW_SIMULATIONGROUPINFO_GETMODELINFOS_OFFSET UNITYSDK_OFFSET(0xCEA0D60)
#define NEW_SIMULATIONGROUPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCEA0D40)

inline static constexpr unsigned int New_SimulationGroupInfo_TypeDefinitionIndex = 16587;

class New_SimulationGroupInfo : public ::New_SimulationAttachedScriptRoot
{
public:
	::New_SimulationBaseCoreSetting* coreSetting; // 0x20
	::New_SimulationComputeShaderSetting* computeShaderSetting; // 0x28
	::System::Collections::Generic::List_1<::New_SimulationModelInfo_Base*>* modelInfos; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGROUPINFO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::New_SimulationModelInfo_Base*>* GetModelInfos()
	{
		return ((::System::Collections::Generic::List_1<::New_SimulationModelInfo_Base*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGROUPINFO_GETMODELINFOS_OFFSET))(this);
	}
};
