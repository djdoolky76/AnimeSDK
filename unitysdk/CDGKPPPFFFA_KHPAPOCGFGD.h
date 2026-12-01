#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CDGKPPPFFFA_KHPAPOCGFGD_AGDEGOPBKIB_OFFSET UNITYSDK_OFFSET(0x1393E5D0)
#define CDGKPPPFFFA_KHPAPOCGFGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1393E5C0)

inline static constexpr unsigned int CDGKPPPFFFA_KHPAPOCGFGD_TypeDefinitionIndex = 49036;

class CDGKPPPFFFA_KHPAPOCGFGD : public ::System::Object
{
public:
	::System::String* KDPLIPAFDKF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_KHPAPOCGFGD__CTOR_OFFSET))(this);
	}

	::System::String* AGDEGOPBKIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_KHPAPOCGFGD_AGDEGOPBKIB_OFFSET))(this);
	}
};
