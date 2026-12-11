#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EB151C50CCC59E90_LAYOUTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x745CB40)

inline static constexpr unsigned int EB151C50CCC59E90_LayoutData_TypeDefinitionIndex = 37506;

class EB151C50CCC59E90_LayoutData : public ::System::Object
{
public:
	::System::Int32 luaBucketCount; // 0x10
	::System::Int32 dataBucketCount; // 0x14
	::System::Int32 onDemandDataBucketCount; // 0x18
	::System::Byte _padding0[0x4];
	::Il2CppArray<::System::String*>* onDemandDataPrefixes; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB151C50CCC59E90_LAYOUTDATA__CTOR_OFFSET))(this);
	}
};
