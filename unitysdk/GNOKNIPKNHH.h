#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GNOKNIPKNHH_ACNIPNLFKBG_OFFSET UNITYSDK_OFFSET(0x1FB7E920)
#define GNOKNIPKNHH_BILIJDJEJHH_OFFSET UNITYSDK_OFFSET(0x1FB7E9C0)
#define GNOKNIPKNHH_HFGHFNNLIGD_OFFSET UNITYSDK_OFFSET(0x1FB7E9D0)
#define GNOKNIPKNHH_IBIIDHAMCFA_OFFSET UNITYSDK_OFFSET(0x1FB7E910)
#define GNOKNIPKNHH_MLJPELOPBHA_OFFSET UNITYSDK_OFFSET(0x1FB7E970)
#define GNOKNIPKNHH_PILNFCEJGIO_OFFSET UNITYSDK_OFFSET(0x1FB7EA20)
#define GNOKNIPKNHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7E900)

inline static constexpr unsigned int GNOKNIPKNHH_TypeDefinitionIndex = 97290;

class GNOKNIPKNHH : public ::System::Object
{
public:
	::System::UInt16 DDIOPHLDCNO; // 0x10
	::System::UInt16 LPGJPAKNAGM; // 0x12
	::System::UInt16 BBHHEHAHJOA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOKNIPKNHH__CTOR_OFFSET))(this);
	}

	::System::UInt16 IBIIDHAMCFA()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOKNIPKNHH_IBIIDHAMCFA_OFFSET))(this);
	}

	::System::UInt16 ACNIPNLFKBG()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOKNIPKNHH_ACNIPNLFKBG_OFFSET))(this);
	}

	::System::UInt16 MLJPELOPBHA()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOKNIPKNHH_MLJPELOPBHA_OFFSET))(this);
	}

	::System::UInt16 BILIJDJEJHH()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOKNIPKNHH_BILIJDJEJHH_OFFSET))(this);
	}

	::System::UInt16 HFGHFNNLIGD()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOKNIPKNHH_HFGHFNNLIGD_OFFSET))(this);
	}

	::System::UInt16 PILNFCEJGIO()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOKNIPKNHH_PILNFCEJGIO_OFFSET))(this);
	}
};
