#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B9FDFC40E49E7F30__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBBAE040)
#define B9FDFC40E49E7F30__CTOR_2_OFFSET UNITYSDK_OFFSET(0xBBAE050)
#define B9FDFC40E49E7F30__CTOR_OFFSET UNITYSDK_OFFSET(0xBBAE030)

inline static constexpr unsigned int B9FDFC40E49E7F30_TypeDefinitionIndex = 10192;

class B9FDFC40E49E7F30 : public ::System::Attribute
{
public:
	::System::String* F325BAABE7C68AF8; // 0x10
	::System::String* BE27295AFE4B30BC; // 0x18
	::System::Boolean EA8A7B8626D9D3B3; // 0x20

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Boolean FAEEEB4D79394AFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + B9FDFC40E49E7F30__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, FAEEEB4D79394AFE);
	}

	::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::System::String* A647DED12DEDADCB, ::System::Boolean FAEEEB4D79394AFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + B9FDFC40E49E7F30__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, A647DED12DEDADCB, FAEEEB4D79394AFE);
	}

	::System::Void _ctor_2(::System::Boolean FAEEEB4D79394AFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B9FDFC40E49E7F30__CTOR_2_OFFSET))(this, FAEEEB4D79394AFE);
	}
};
