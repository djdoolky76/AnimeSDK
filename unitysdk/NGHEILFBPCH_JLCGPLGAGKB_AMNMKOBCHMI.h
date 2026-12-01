#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
namespace System { class String; }

#define NGHEILFBPCH_JLCGPLGAGKB_AMNMKOBCHMI_EDILHFEDOLH_OFFSET UNITYSDK_OFFSET(0x11EEC160)
#define NGHEILFBPCH_JLCGPLGAGKB_AMNMKOBCHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEC150)

inline static constexpr unsigned int NGHEILFBPCH_JLCGPLGAGKB_AMNMKOBCHMI_TypeDefinitionIndex = 47737;

class NGHEILFBPCH_JLCGPLGAGKB_AMNMKOBCHMI : public ::System::Object
{
public:
	::System::String* FMGEGEKBNFI; // 0x10
	::JCDKDPFBJEG* DJIKCNHOJJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_AMNMKOBCHMI__CTOR_OFFSET))(this);
	}

	::System::Void EDILHFEDOLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_AMNMKOBCHMI_EDILHFEDOLH_OFFSET))(this);
	}
};
