#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define OBKCJEMPKHO_GIPANIEBLHO_BBDHALBLPLM_OFFSET UNITYSDK_OFFSET(0x1502AF60)
#define OBKCJEMPKHO_GIPANIEBLHO_CNOBOGKDNFH_OFFSET UNITYSDK_OFFSET(0x1502B090)
#define OBKCJEMPKHO_GIPANIEBLHO_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x1502BDE0)
#define OBKCJEMPKHO_GIPANIEBLHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1502BDD0)

inline static constexpr unsigned int OBKCJEMPKHO_GIPANIEBLHO_TypeDefinitionIndex = 51218;

class OBKCJEMPKHO_GIPANIEBLHO : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* ONADCGAAPKK; // 0x10
	::System::UInt32 OAEODFBHFPO; // 0x18
	::System::Boolean CEIJIHDKLAA; // 0x1C
	::System::Boolean EFCKAALGMDI; // 0x1D
	::System::Boolean FBCJEFMIDFN; // 0x1E
	::System::Byte _padding0[0x1];
	::System::Int32 PPGHCGCBBCB; // 0x20
	::System::Int32 CJJGIGBDGFE; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKCJEMPKHO_GIPANIEBLHO__CTOR_OFFSET))(this);
	}

	::System::Boolean CNOBOGKDNFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKCJEMPKHO_GIPANIEBLHO_CNOBOGKDNFH_OFFSET))(this);
	}

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKCJEMPKHO_GIPANIEBLHO_EGHGPHLBPDA_OFFSET))(this);
	}

	::System::Int32 BBDHALBLPLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKCJEMPKHO_GIPANIEBLHO_BBDHALBLPLM_OFFSET))(this);
	}
};
