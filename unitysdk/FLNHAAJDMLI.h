#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOKMBNIIBAP.h"
#include "unitysdk/IKLILPJBEIO.h"

class GAGIMLEOGPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLNHAAJDMLI_DCIIBCLHNOF_OFFSET UNITYSDK_OFFSET(0x1776CDB0)
#define FLNHAAJDMLI_DMBGPDPHOEK_OFFSET UNITYSDK_OFFSET(0x1776D330)
#define FLNHAAJDMLI_DMJHJBKFNMK_OFFSET UNITYSDK_OFFSET(0x1776D2A0)
#define FLNHAAJDMLI_DPBEAHNFLPB_OFFSET UNITYSDK_OFFSET(0x1776D230)
#define FLNHAAJDMLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1776CD10)

inline static constexpr unsigned int FLNHAAJDMLI_TypeDefinitionIndex = 43884;

class FLNHAAJDMLI : public ::EOKMBNIIBAP
{
public:
	::System::Collections::Generic::List_1<::GAGIMLEOGPE*>* NKBDCIJGMDG; // 0x60

	::System::Void _ctor(::IKLILPJBEIO MOHCGMGKIAL)
	{
		return ((::System::Void(*)(::PVOID, ::IKLILPJBEIO))((::PBYTE)hIl2Cpp + FLNHAAJDMLI__CTOR_OFFSET))(this, MOHCGMGKIAL);
	}

	::System::Void DCIIBCLHNOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNHAAJDMLI_DCIIBCLHNOF_OFFSET))(this);
	}

	::System::String* DPBEAHNFLPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNHAAJDMLI_DPBEAHNFLPB_OFFSET))(this);
	}

	::System::Void DMJHJBKFNMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNHAAJDMLI_DMJHJBKFNMK_OFFSET))(this);
	}

	::System::String* DMBGPDPHOEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNHAAJDMLI_DMBGPDPHOEK_OFFSET))(this);
	}
};
