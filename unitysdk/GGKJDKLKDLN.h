#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJFKMMHABGF;
namespace FlatBuffers { class ByteBuffer; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GGKJDKLKDLN__CTOR_OFFSET UNITYSDK_OFFSET(0x205842F0)

inline static constexpr unsigned int GGKJDKLKDLN_TypeDefinitionIndex = 29598;

class GGKJDKLKDLN : public ::System::Object
{
public:
	::System::Action* OCBKAGJIFII; // 0x10
	::System::Action_1<::KJFKMMHABGF*>* AHLCKHPHKBD; // 0x18
	::System::String* NGPODGLHJCJ; // 0x20
	::System::Action_1<::FlatBuffers::ByteBuffer*>* GCIKCBLGANE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKJDKLKDLN__CTOR_OFFSET))(this);
	}
};
