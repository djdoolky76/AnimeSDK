#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int Audio_PINVOKE_FlydigiHidCaps_TypeDefinitionIndex = 96996;

struct alignas(8) Audio_PINVOKE_FlydigiHidCaps
{
	::System::UInt16 usage; // 0x10
	::System::UInt16 usagePage; // 0x12
	::System::UInt16 inputReportLength; // 0x14
	::System::UInt16 outputReportLength; // 0x16
	::System::UInt16 featureReportLength; // 0x18
	::System::Byte _padding0[0x6];
	::Il2CppArray<::System::UInt16>* reserved; // 0x20
	::System::UInt16 linkCollectionNodes; // 0x28
	::System::UInt16 inputButtonCaps; // 0x2A
	::System::UInt16 inputValueCaps; // 0x2C
	::System::UInt16 inputDataIndices; // 0x2E
	::System::UInt16 outputButtonCaps; // 0x30
	::System::UInt16 outputValueCaps; // 0x32
	::System::UInt16 outputDataIndices; // 0x34
	::System::UInt16 featureButtonCaps; // 0x36
	::System::UInt16 featureValueCaps; // 0x38
	::System::UInt16 featureDataIndices; // 0x3A
};
