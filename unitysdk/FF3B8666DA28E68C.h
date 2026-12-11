#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivitySeasonEnum.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define FF3B8666DA28E68C_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xA694B70)
#define FF3B8666DA28E68C_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xA694B10)
#define FF3B8666DA28E68C_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xA694A70)

inline static constexpr unsigned int FF3B8666DA28E68C_TypeDefinitionIndex = 25586;

struct alignas(8) FF3B8666DA28E68C
{
	::System::Boolean E6B76E4E056B1DF3; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 A798D77589A1327C; // 0x14
	::Proto::ActivitySeasonEnum E8EE855F8FC58C4C; // 0x18
	::System::Byte _padding1[0x4];
	::System::String* BBE1F1C5B6ED6DB6; // 0x20
	::System::UInt32 BA835D04949BB626; // 0x28
	::System::Boolean A25AC0D73766FD42; // 0x2C

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF3B8666DA28E68C_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57_1(::FF3B8666DA28E68C EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::FF3B8666DA28E68C))((::PBYTE)hIl2Cpp + FF3B8666DA28E68C_A5F1AB717EA3AF57_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF3B8666DA28E68C_A0725F718D47907C_OFFSET))(this);
	}
};
