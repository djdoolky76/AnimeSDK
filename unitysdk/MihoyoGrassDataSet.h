#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYOGRASSDATASET_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xA147E60)
#define MIHOYOGRASSDATASET_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xA147DC0)
#define MIHOYOGRASSDATASET__CTOR_OFFSET UNITYSDK_OFFSET(0xA147D90)

inline static constexpr unsigned int MihoyoGrassDataSet_TypeDefinitionIndex = 23911;

class MihoyoGrassDataSet : public ::UnityEngine::ScriptableObject
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOGRASSDATASET__CTOR_OFFSET))(this);
	}

	::System::Void OnBeforeSerialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOGRASSDATASET_ONBEFORESERIALIZE_OFFSET))(this);
	}

	::System::Void OnAfterDeserialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOGRASSDATASET_ONAFTERDESERIALIZE_OFFSET))(this);
	}
};
