#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B7721C4B8F156DE5_E18D59DE14FF60AA_OFFSET UNITYSDK_OFFSET(0x13D17490)
#define B7721C4B8F156DE5_F31F75F23BC8423F_OFFSET UNITYSDK_OFFSET(0x13D17480)
#define B7721C4B8F156DE5__CTOR_OFFSET UNITYSDK_OFFSET(0x13D174A0)

inline static constexpr unsigned int B7721C4B8F156DE5_TypeDefinitionIndex = 59935;

class B7721C4B8F156DE5 : public ::System::Attribute
{
public:
	::System::String* B7234F51A3A987D7; // 0x10
	::System::String* E26BB4E0075C29A2; // 0x18
	::Il2CppArray<::System::String*>* B068415A0BDD7D93; // 0x20
	::System::String* EDBD7F90E252CA54; // 0x28
	::System::Int32 BFBFB7236A143AA4; // 0x30
	::System::Boolean AAE7E7B5C2387C3F; // 0x34
	::System::Boolean B63FF822628A1577; // 0x35
	::System::Boolean B62C6E5F3FB59E02; // 0x36
	::System::Boolean F94DBA35024A67A9; // 0x37
	::System::Boolean ABA957B6F8A76732; // 0x38
	::System::Boolean EC5B1F34A6FEEC56; // 0x39
	::System::Byte _padding0[0x2];
	::System::Int32 F72AA62890281A65; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7721C4B8F156DE5__CTOR_OFFSET))(this);
	}

	::System::Void F31F75F23BC8423F(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B7721C4B8F156DE5_F31F75F23BC8423F_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* E18D59DE14FF60AA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7721C4B8F156DE5_E18D59DE14FF60AA_OFFSET))(this);
	}
};
