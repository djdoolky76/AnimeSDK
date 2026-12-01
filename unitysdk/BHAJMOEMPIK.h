#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BHAJMOEMPIK__CTOR_OFFSET UNITYSDK_OFFSET(0x14012230)

inline static constexpr unsigned int BHAJMOEMPIK_TypeDefinitionIndex = 88496;

class BHAJMOEMPIK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JCEMDNOGPKI; // 0x10
	::System::Int32 OMIACJDBAOC; // 0x18
	::System::Int32 JGNEFIDGLGA; // 0x1C
	::System::Int32 ALECNHGJKHF; // 0x20
	::System::Boolean GJHKIOHIMBE; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 EFCIGFDFKFJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAJMOEMPIK__CTOR_OFFSET))(this);
	}
};
