#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FINCIALNDLB_BBOLDODLOLG_OFFSET UNITYSDK_OFFSET(0x1386E5A0)
#define FINCIALNDLB_FJEKJGJAIDI_OFFSET UNITYSDK_OFFSET(0x1386E590)
#define FINCIALNDLB_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1386E5B0)
#define FINCIALNDLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1386E580)

inline static constexpr unsigned int FINCIALNDLB_TypeDefinitionIndex = 76048;

class FINCIALNDLB : public ::System::Object
{
public:
	::System::Int32 _EIDDBBINKBE_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FINCIALNDLB__CTOR_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Boolean FJEKJGJAIDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FINCIALNDLB_FJEKJGJAIDI_OFFSET))(this);
	}

	::System::Boolean BBOLDODLOLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FINCIALNDLB_BBOLDODLOLG_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FINCIALNDLB_PHLGLDBDAEB_OFFSET))(this);
	}
};
