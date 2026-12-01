#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OAOOLDHCDNB__CTOR_OFFSET UNITYSDK_OFFSET(0xFC23000)

inline static constexpr unsigned int OAOOLDHCDNB_TypeDefinitionIndex = 89753;

class OAOOLDHCDNB : public ::System::Object
{
public:
	::System::Int32 EBDIPCDIHIB; // 0x10
	::System::Int32 FLKJJPHLGCG; // 0x14
	::System::Int32 LPCDAKCOJJK; // 0x18
	::System::Int32 KDJEDMMAIGH; // 0x1C
	::System::Int32 OILOCHPGHBA; // 0x20
	::System::Int32 BMAIPDKCOCC; // 0x24
	::System::Boolean PMPMKJFKJBO; // 0x28
	::System::Boolean DCJHHELNDHC; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOOLDHCDNB__CTOR_OFFSET))(this);
	}
};
