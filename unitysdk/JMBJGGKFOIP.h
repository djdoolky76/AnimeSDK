#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMBJGGKFOIP__CTOR_OFFSET UNITYSDK_OFFSET(0xFED9890)

inline static constexpr unsigned int JMBJGGKFOIP_TypeDefinitionIndex = 76108;

class JMBJGGKFOIP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* APBEEHIDAHI; // 0x10
	::System::Boolean PNLIKAFAOED; // 0x18
	::System::Boolean FPFMPPLLDML; // 0x19
	::System::Boolean MMCOJBLPMCC; // 0x1A
	::System::Boolean IOPBFHANMLL; // 0x1B
	::System::Boolean BPLIPBNAMDL; // 0x1C
	::System::Boolean ADDOIFKPKFF; // 0x1D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBJGGKFOIP__CTOR_OFFSET))(this);
	}
};
