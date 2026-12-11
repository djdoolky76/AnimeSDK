#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MemoGroupingTask;
namespace System { class String; }

#define TASKMEMOGROUPINGDATA_F4AA49704B2C264C_ADA10C708F716304_OFFSET UNITYSDK_OFFSET(0x8CE8B60)
#define TASKMEMOGROUPINGDATA_F4AA49704B2C264C__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE8A60)

inline static constexpr unsigned int TaskMemoGroupingData_F4AA49704B2C264C_TypeDefinitionIndex = 20920;

class TaskMemoGroupingData_F4AA49704B2C264C : public ::System::Object
{
public:
	::MemoGroupingTask* BAB0392B731E8F01; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKMEMOGROUPINGDATA_F4AA49704B2C264C__CTOR_OFFSET))(this);
	}

	::System::String* ADA10C708F716304()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKMEMOGROUPINGDATA_F4AA49704B2C264C_ADA10C708F716304_OFFSET))(this);
	}
};
