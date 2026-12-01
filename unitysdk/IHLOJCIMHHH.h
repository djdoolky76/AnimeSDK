#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHJEBKEDENF;

#define IHLOJCIMHHH_BCDCNNHJPGN_OFFSET UNITYSDK_OFFSET(0x1FC72E10)
#define IHLOJCIMHHH_ICKDDIIHDFO_OFFSET UNITYSDK_OFFSET(0x1FC730E0)
#define IHLOJCIMHHH_MHDMENGHMOH_OFFSET UNITYSDK_OFFSET(0x1FC733B0)

inline static constexpr unsigned int IHLOJCIMHHH_TypeDefinitionIndex = 34998;

class IHLOJCIMHHH : public ::System::Object
{
public:
	static ::System::Boolean MHDMENGHMOH(::IHJEBKEDENF* FJDPLDBKNBA, ::System::UInt16& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::IHJEBKEDENF*, ::System::UInt16&))((::PBYTE)hIl2Cpp + IHLOJCIMHHH_MHDMENGHMOH_OFFSET))(FJDPLDBKNBA, HNKPIJBBEMN);
	}

	static ::System::Boolean ICKDDIIHDFO(::IHJEBKEDENF* FJDPLDBKNBA, ::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::IHJEBKEDENF*, ::System::UInt32&))((::PBYTE)hIl2Cpp + IHLOJCIMHHH_ICKDDIIHDFO_OFFSET))(FJDPLDBKNBA, HNKPIJBBEMN);
	}

	static ::System::Boolean BCDCNNHJPGN(::IHJEBKEDENF* FJDPLDBKNBA, ::System::UInt64& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::IHJEBKEDENF*, ::System::UInt64&))((::PBYTE)hIl2Cpp + IHLOJCIMHHH_BCDCNNHJPGN_OFFSET))(FJDPLDBKNBA, HNKPIJBBEMN);
	}
};
