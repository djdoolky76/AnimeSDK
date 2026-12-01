#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Audio_PINVOKE_FlydigiGripQueryResult.h"

namespace System { class String; }

#define PLCJOKBFPBN_JHLJCKLMHHA_DHJCAFKHJHN_OFFSET UNITYSDK_OFFSET(0x195B9420)
#define PLCJOKBFPBN_JHLJCKLMHHA__CTOR_OFFSET UNITYSDK_OFFSET(0x195B9240)

inline static constexpr unsigned int PLCJOKBFPBN_JHLJCKLMHHA_TypeDefinitionIndex = 65932;

class PLCJOKBFPBN_JHLJCKLMHHA : public ::System::Object
{
public:
	::System::String* BGGKLHPNLHH; // 0x10
	::System::Int32 DIFCDCECIKG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_JHLJCKLMHHA__CTOR_OFFSET))(this);
	}

	::Audio_PINVOKE_FlydigiGripQueryResult DHJCAFKHJHN()
	{
		return ((::Audio_PINVOKE_FlydigiGripQueryResult(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_JHLJCKLMHHA_DHJCAFKHJHN_OFFSET))(this);
	}
};
