#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIDBFFNKDCJ.h"
#include "unitysdk/System/Object.h"

class NIEMDHNMHOH;
class ONEECKKJDEK;

#define CNKNEENEJAK_GBHAGFBJKEN_OFFSET UNITYSDK_OFFSET(0x13977FE0)
#define CNKNEENEJAK__CTOR_OFFSET UNITYSDK_OFFSET(0x13977FD0)

inline static constexpr unsigned int CNKNEENEJAK_TypeDefinitionIndex = 43587;

class CNKNEENEJAK : public ::System::Object
{
public:
	::NIEMDHNMHOH* EFDONELEJPB; // 0x10
	::ONEECKKJDEK* ADNPDPFFPPB; // 0x18
	::System::Boolean BNHKJMBCHHD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKNEENEJAK__CTOR_OFFSET))(this);
	}

	::GIDBFFNKDCJ GBHAGFBJKEN()
	{
		return ((::GIDBFFNKDCJ(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKNEENEJAK_GBHAGFBJKEN_OFFSET))(this);
	}
};
