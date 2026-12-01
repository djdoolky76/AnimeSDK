#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANPEGNMIMCF;
class JCLOKDEPJPI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFENPLEEMLL_DDNHEMHMHII_OFFSET UNITYSDK_OFFSET(0xC9603D0)
#define OFENPLEEMLL__CTOR_OFFSET UNITYSDK_OFFSET(0xC9603C0)

inline static constexpr unsigned int OFENPLEEMLL_TypeDefinitionIndex = 87877;

class OFENPLEEMLL : public ::System::Object
{
public:
	::JCLOKDEPJPI* GEHGBKKNIHN; // 0x10
	::System::String* CBMIJBFKKNM; // 0x18
	::System::Collections::Generic::List_1<::ANPEGNMIMCF*>* AKGIAAKJFGL; // 0x20
	::System::Int64 MCENFLEIBFK; // 0x28
	::System::Int64 NHCHBPOCBMB; // 0x30
	::System::Boolean DHIBKNBJPHB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFENPLEEMLL__CTOR_OFFSET))(this);
	}

	::System::String* DDNHEMHMHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFENPLEEMLL_DDNHEMHMHII_OFFSET))(this);
	}
};
