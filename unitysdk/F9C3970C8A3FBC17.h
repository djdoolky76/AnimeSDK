#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionString.h"

namespace System { class String; }

#define F9C3970C8A3FBC17_E2BFD0627A5B25F7_OFFSET UNITYSDK_OFFSET(0xC809090)
#define F9C3970C8A3FBC17_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC809660)
#define F9C3970C8A3FBC17_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0xC808FF0)
#define F9C3970C8A3FBC17__CTOR_OFFSET UNITYSDK_OFFSET(0xC809650)

inline static constexpr unsigned int F9C3970C8A3FBC17_TypeDefinitionIndex = 14401;

class F9C3970C8A3FBC17 : public ::miHoYo::HYG::SettingsConditionString
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C3970C8A3FBC17__CTOR_OFFSET))(this);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C3970C8A3FBC17_FE8F1690435832A8_OFFSET))(this);
	}

	static ::System::String* E2BFD0627A5B25F7()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + F9C3970C8A3FBC17_E2BFD0627A5B25F7_OFFSET))();
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C3970C8A3FBC17_F9F7B2FD87445509_OFFSET))(this);
	}
};
