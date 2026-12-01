#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AdditionalCanvasShaderChannels.h"

#define ICBNCACGBKF_ACFPLPJMOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x166AFEE0)

inline static constexpr unsigned int ICBNCACGBKF_ACFPLPJMOJE_TypeDefinitionIndex = 43955;

class ICBNCACGBKF_ACFPLPJMOJE : public ::System::Object
{
public:
	::System::Int32 COGEOHNJNMI; // 0x10
	::System::Boolean EOCNAJKDBMK; // 0x14
	::System::Boolean PKNMFHJOKNE; // 0x15
	::System::Byte _padding0[0x2];
	::UnityEngine::AdditionalCanvasShaderChannels NMMJEAIEHGJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBNCACGBKF_ACFPLPJMOJE__CTOR_OFFSET))(this);
	}
};
