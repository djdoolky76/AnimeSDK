#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F4BFE6E98209EEF1_B4DF8075794C187A__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC5F30)

inline static constexpr unsigned int F4BFE6E98209EEF1_B4DF8075794C187A_TypeDefinitionIndex = 60797;

class F4BFE6E98209EEF1_B4DF8075794C187A : public ::System::Object
{
public:
	::System::String* A8EFAED43BCB3522; // 0x10
	::System::String* BCBE9694828E07D1; // 0x18
	::System::String* FE1CE2710D961849; // 0x20
	::System::String* ED143F251E04CD10; // 0x28
	::System::Boolean A7C0830CD7EADD2E; // 0x30
	::System::Boolean A62BA1ABE8683BD2; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 E06B0F93D052D144; // 0x34
	::System::Int64 F724B11D020CFC9C; // 0x38
	::System::Int64 EC388AB796208739; // 0x40
	::System::Double FEDD4228A72DDAF3; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4BFE6E98209EEF1_B4DF8075794C187A__CTOR_OFFSET))(this);
	}
};
