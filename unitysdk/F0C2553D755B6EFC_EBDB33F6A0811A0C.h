#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F0C2553D755B6EFC_F280E8DAEB1C7809;
namespace System { class String; }

#define F0C2553D755B6EFC_EBDB33F6A0811A0C_B1128DED644933AD_OFFSET UNITYSDK_OFFSET(0x730C0A0)
#define F0C2553D755B6EFC_EBDB33F6A0811A0C__CTOR_OFFSET UNITYSDK_OFFSET(0x7308240)

inline static constexpr unsigned int F0C2553D755B6EFC_EBDB33F6A0811A0C_TypeDefinitionIndex = 27110;

class F0C2553D755B6EFC_EBDB33F6A0811A0C : public ::System::Object
{
public:
	::F0C2553D755B6EFC_F280E8DAEB1C7809* E9A0623BF57EBCD1; // 0x10
	::System::String* E268CA42930F75E4; // 0x18
	::System::String* B2FBF97F8809936C; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0C2553D755B6EFC_EBDB33F6A0811A0C__CTOR_OFFSET))(this);
	}

	::System::Void B1128DED644933AD(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F0C2553D755B6EFC_EBDB33F6A0811A0C_B1128DED644933AD_OFFSET))(this, E6305A864FEE47A4);
	}
};
