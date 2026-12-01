#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
namespace System { class Action; }
namespace System { class String; }

#define NGHEILFBPCH_ONFBMDIOLLN_DBADGIGJJOE_OFFSET UNITYSDK_OFFSET(0x12E26A70)
#define NGHEILFBPCH_ONFBMDIOLLN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E26A60)

inline static constexpr unsigned int NGHEILFBPCH_ONFBMDIOLLN_TypeDefinitionIndex = 47760;

class NGHEILFBPCH_ONFBMDIOLLN : public ::System::Object
{
public:
	::System::String* OELLHCEPMDO; // 0x10
	::System::Action* KCMFEBHGDBH; // 0x18
	::JCDKDPFBJEG* ILMBBAJJKMH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ONFBMDIOLLN__CTOR_OFFSET))(this);
	}

	::System::Void DBADGIGJJOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ONFBMDIOLLN_DBADGIGJJOE_OFFSET))(this);
	}
};
