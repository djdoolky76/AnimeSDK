#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENFCHMFLPFJ;

#define JLIBOFFOHNO_FPJACHOKDLE_NIAAGLCJMBP_OFFSET UNITYSDK_OFFSET(0x17922CA0)
#define JLIBOFFOHNO_FPJACHOKDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x17922C90)

inline static constexpr unsigned int JLIBOFFOHNO_FPJACHOKDLE_TypeDefinitionIndex = 95881;

class JLIBOFFOHNO_FPJACHOKDLE : public ::System::Object
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_FPJACHOKDLE__CTOR_OFFSET))(this);
	}

	::System::Boolean NIAAGLCJMBP(::ENFCHMFLPFJ* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENFCHMFLPFJ*))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_FPJACHOKDLE_NIAAGLCJMBP_OFFSET))(this, HNCJDLDAJNM);
	}
};
