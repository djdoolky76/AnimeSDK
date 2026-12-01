#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOKMBNIIBAP.h"
#include "unitysdk/IKLILPJBEIO.h"

namespace System { class String; }

#define GBDAHFBILFC_AFBNFHNMKPP_OFFSET UNITYSDK_OFFSET(0x160640B0)
#define GBDAHFBILFC_DCIIBCLHNOF_OFFSET UNITYSDK_OFFSET(0x16063CB0)
#define GBDAHFBILFC_DMBGPDPHOEK_OFFSET UNITYSDK_OFFSET(0x16064280)
#define GBDAHFBILFC_DMJHJBKFNMK_OFFSET UNITYSDK_OFFSET(0x16064330)
#define GBDAHFBILFC_DPBEAHNFLPB_OFFSET UNITYSDK_OFFSET(0x16064040)
#define GBDAHFBILFC__CTOR_OFFSET UNITYSDK_OFFSET(0x16063C90)

inline static constexpr unsigned int GBDAHFBILFC_TypeDefinitionIndex = 82213;

class GBDAHFBILFC : public ::EOKMBNIIBAP
{
public:
	::System::Void _ctor(::IKLILPJBEIO MOHCGMGKIAL)
	{
		return ((::System::Void(*)(::PVOID, ::IKLILPJBEIO))((::PBYTE)hIl2Cpp + GBDAHFBILFC__CTOR_OFFSET))(this, MOHCGMGKIAL);
	}

	::System::Void DCIIBCLHNOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDAHFBILFC_DCIIBCLHNOF_OFFSET))(this);
	}

	::System::String* DPBEAHNFLPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDAHFBILFC_DPBEAHNFLPB_OFFSET))(this);
	}

	::System::Boolean AFBNFHNMKPP(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBDAHFBILFC_AFBNFHNMKPP_OFFSET))(this, KIIBMJHNODP);
	}

	::System::String* DMBGPDPHOEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDAHFBILFC_DMBGPDPHOEK_OFFSET))(this);
	}

	::System::Void DMJHJBKFNMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDAHFBILFC_DMJHJBKFNMK_OFFSET))(this);
	}
};
