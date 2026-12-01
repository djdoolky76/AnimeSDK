#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYoEmotion { class EmoSync; }
namespace miHoYoEmotion { class SequenceBakeData; }

#define CPGPADFLJEC_HMEODNLCGCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1703AB30)

inline static constexpr unsigned int CPGPADFLJEC_HMEODNLCGCI_TypeDefinitionIndex = 96823;

class CPGPADFLJEC_HMEODNLCGCI : public ::System::Object
{
public:
	::miHoYoEmotion::SequenceBakeData* HDJKLAPDEJH; // 0x10
	::miHoYoEmotion::EmoSync* MFCKOBEBPPN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGPADFLJEC_HMEODNLCGCI__CTOR_OFFSET))(this);
	}
};
