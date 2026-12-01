#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANBDGOGFGOB.h"
#include "unitysdk/System/Object.h"

class JIPNDEHLMJC;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOPMNIKCJFK_ADJIALKJGMM_OFFSET UNITYSDK_OFFSET(0x206A2F20)
#define FOPMNIKCJFK_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x206A3210)
#define FOPMNIKCJFK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x206A2E50)
#define FOPMNIKCJFK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x206A35A0)
#define FOPMNIKCJFK__CTOR_OFFSET UNITYSDK_OFFSET(0x206A2E90)

inline static constexpr unsigned int FOPMNIKCJFK_TypeDefinitionIndex = 37011;

class FOPMNIKCJFK : public ::System::Object
{
public:
	// static const ::System::Int32 PHOMDMLDGMF = 0x192; // 0x0
	// static const ::System::Int32 MCJHPEMMFEN = 0x3E9; // 0x0
	// static const ::System::Int32 ABLDELFDEAL = 0x3ED; // 0x0
	// static const ::System::Int32 KMAMGJJIBON = 0x3EE; // 0x0
	// static const ::System::Int32 MFKCFJCBBEH = 0x3EF; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JIPNDEHLMJC*>* DFDDPGJGCFF; // 0x10
	::ANBDGOGFGOB KCEHKENCMFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPMNIKCJFK__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPMNIKCJFK_HLAKNAIHFME_OFFSET))(this);
	}

	::JIPNDEHLMJC* ADJIALKJGMM(::System::Int32 EDLHIBBHHIK)
	{
		return ((::JIPNDEHLMJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOPMNIKCJFK_ADJIALKJGMM_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOPMNIKCJFK_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPMNIKCJFK_MJPNJNDNLIE_OFFSET))(this);
	}
};
