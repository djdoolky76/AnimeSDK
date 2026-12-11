#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define BAF4F89311128E03__CTOR_OFFSET UNITYSDK_OFFSET(0x6857A50)

inline static constexpr unsigned int BAF4F89311128E03_TypeDefinitionIndex = 31755;

class BAF4F89311128E03 : public ::System::Attribute
{
public:
	::System::Type* F2C49F3BACA11181; // 0x10
	::System::String* F17FD26E782DCC90; // 0x18
	::System::String* AE42F7D0D3CE3DB8; // 0x20
	::System::Int32 ACF73655CC7B5258; // 0x28

	::System::Void _ctor(::System::String* AE42F7D0D3CE3DB8, ::System::String* F17FD26E782DCC90, ::System::Int32 ACF73655CC7B5258)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BAF4F89311128E03__CTOR_OFFSET))(this, AE42F7D0D3CE3DB8, F17FD26E782DCC90, ACF73655CC7B5258);
	}
};
