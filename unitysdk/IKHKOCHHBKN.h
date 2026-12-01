#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDKDOJKNCGJ.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/NNOEKNOENGH.h"

#define IKHKOCHHBKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D83D0)

inline static constexpr unsigned int IKHKOCHHBKN_TypeDefinitionIndex = 97341;

class IKHKOCHHBKN : public ::LNDMHMPEIBC
{
public:
	::Il2CppArray<::BDKDOJKNCGJ>* AFEJOGDCPFI; // 0x20
	::NNOEKNOENGH JDCIMGLKAKM; // 0x28
	::NNOEKNOENGH JGEMMINNIKP; // 0x30
	::System::Boolean IKHDIFKOCMJ; // 0x38
	::System::Boolean JFMPDOALHCF; // 0x39
	::System::Byte _padding0[0x2];
	::NNOEKNOENGH DIPNGKCOEBA; // 0x3C
	::System::UInt32 KNHCKLPPDGE; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHKOCHHBKN__CTOR_OFFSET))(this);
	}
};
