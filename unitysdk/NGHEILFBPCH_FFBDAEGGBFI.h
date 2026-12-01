#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JECPIICBIGG;
class NGHEILFBPCH_JHLHICJEEAL;

#define NGHEILFBPCH_FFBDAEGGBFI_AGIMHLNBNFH_OFFSET UNITYSDK_OFFSET(0x1207AED0)
#define NGHEILFBPCH_FFBDAEGGBFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1207AEC0)

inline static constexpr unsigned int NGHEILFBPCH_FFBDAEGGBFI_TypeDefinitionIndex = 47751;

class NGHEILFBPCH_FFBDAEGGBFI : public ::System::Object
{
public:
	::NGHEILFBPCH_JHLHICJEEAL* JOKIHLJDNPP; // 0x10
	::JECPIICBIGG* LIOCIDGEALP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FFBDAEGGBFI__CTOR_OFFSET))(this);
	}

	::System::Void AGIMHLNBNFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FFBDAEGGBFI_AGIMHLNBNFH_OFFSET))(this);
	}
};
