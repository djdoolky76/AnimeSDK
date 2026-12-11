#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBC2EDBB17DE8A53;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define F167E3CE7D3B556F_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x9F58A00)
#define F167E3CE7D3B556F_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x9F587F0)
#define F167E3CE7D3B556F_F29000A1BAF8E8CF_OFFSET UNITYSDK_OFFSET(0x9F587E0)
#define F167E3CE7D3B556F_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x9F588B0)
#define F167E3CE7D3B556F__CTOR_OFFSET UNITYSDK_OFFSET(0x9F589F0)

inline static constexpr unsigned int F167E3CE7D3B556F_TypeDefinitionIndex = 23493;

class F167E3CE7D3B556F : public ::System::Object
{
public:
	::System::Collections::IEnumerator* B9BDDBFA162521BF; // 0x10
	::System::Collections::Generic::Stack_1<::System::Collections::IEnumerator*>* FFC7DF85FDB6FB0E; // 0x18
	::FBC2EDBB17DE8A53* F671E6A6ECD7B26D; // 0x20
	::System::Int32 F91819856C862CCF; // 0x28
	::System::Boolean AD37535B3921F423; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Single E02B418F01B3FD66; // 0x30
	::System::Int32 FE4D7DCE7F053A99; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F167E3CE7D3B556F__CTOR_OFFSET))(this);
	}

	::System::Boolean F29000A1BAF8E8CF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F167E3CE7D3B556F_F29000A1BAF8E8CF_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F167E3CE7D3B556F_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::System::Int32 B1166F114F68C435, ::System::Collections::IEnumerator* EEE233DF2B159D6B, ::System::Boolean EC2FD93E04AAE760)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::IEnumerator*, ::System::Boolean))((::PBYTE)hIl2Cpp + F167E3CE7D3B556F_F86C5D467503C278_OFFSET))(this, B1166F114F68C435, EEE233DF2B159D6B, EC2FD93E04AAE760);
	}

	::System::Boolean A5513C38E79C17FF(::System::Single E137857F053F828C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F167E3CE7D3B556F_A5513C38E79C17FF_OFFSET))(this, E137857F053F828C);
	}
};
