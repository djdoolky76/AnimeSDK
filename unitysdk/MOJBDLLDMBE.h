#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define MOJBDLLDMBE_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x73C580)
#define MOJBDLLDMBE_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x73C570)
#define MOJBDLLDMBE_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x73C4D0)

inline static constexpr unsigned int MOJBDLLDMBE_TypeDefinitionIndex = 69661;

struct alignas(8) MOJBDLLDMBE
{
	::System::String* NGPODGLHJCJ; // 0x10
	::System::Int32 FLHKHLEIJLN; // 0x18

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + MOJBDLLDMBE_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJBDLLDMBE_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + MOJBDLLDMBE_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
