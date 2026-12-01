#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FHHEHPCKIAI_AAENKLKKIEC_JPMKJKCIKKL_OFFSET UNITYSDK_OFFSET(0x16CB3940)
#define FHHEHPCKIAI_AAENKLKKIEC__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB3930)

inline static constexpr unsigned int FHHEHPCKIAI_AAENKLKKIEC_TypeDefinitionIndex = 95156;

class FHHEHPCKIAI_AAENKLKKIEC : public ::System::Object
{
public:
	::System::String* KHDOMNFBMJJ; // 0x10
	::System::String* JKDKOPNPJFF; // 0x18
	::System::Boolean OHHOLLADCAI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_AAENKLKKIEC__CTOR_OFFSET))(this);
	}

	::System::Void JPMKJKCIKKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_AAENKLKKIEC_JPMKJKCIKKL_OFFSET))(this);
	}
};
