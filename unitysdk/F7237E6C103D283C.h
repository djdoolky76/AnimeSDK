#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F7237E6C103D283C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA957780)
#define F7237E6C103D283C_FEC6475310D77A7F_OFFSET UNITYSDK_OFFSET(0xA957640)
#define F7237E6C103D283C__CTOR_OFFSET UNITYSDK_OFFSET(0xA957720)

inline static constexpr unsigned int F7237E6C103D283C_TypeDefinitionIndex = 3647;

class F7237E6C103D283C : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* B617CF57BF69F1DD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7237E6C103D283C__CTOR_OFFSET))(this);
	}

	::System::Boolean FEC6475310D77A7F(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F7237E6C103D283C_FEC6475310D77A7F_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7237E6C103D283C_F9F7B2FD87445509_OFFSET))(this);
	}
};
