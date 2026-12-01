#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFPNJFMLBEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C81510)

inline static constexpr unsigned int BFPNJFMLBEO_TypeDefinitionIndex = 87846;

class BFPNJFMLBEO : public ::System::Object
{
public:
	::System::String* FAILLPFADFH; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* CCGKLCPCOHN; // 0x20
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* KEAAGFDELCH; // 0x28
	::System::String* NHKEOFJCJNA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPNJFMLBEO__CTOR_OFFSET))(this);
	}
};
