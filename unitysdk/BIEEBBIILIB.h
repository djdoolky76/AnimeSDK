#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BIEEBBIILIB_DIIOHDPKGID_OFFSET UNITYSDK_OFFSET(0x1376A060)
#define BIEEBBIILIB_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x1376A0B0)
#define BIEEBBIILIB_MHHDPHGILAG_OFFSET UNITYSDK_OFFSET(0x13769FC0)
#define BIEEBBIILIB__CTOR_OFFSET UNITYSDK_OFFSET(0x13769FB0)

inline static constexpr unsigned int BIEEBBIILIB_TypeDefinitionIndex = 56505;

class BIEEBBIILIB : public ::System::Object
{
public:
	::System::Action* BNLGLNPKEKO; // 0x10
	::System::Int32 NICFJKOIEGK; // 0x18
	::System::Boolean LJCMNCLDIBP; // 0x1C
	::System::Boolean CECNLOJKLJH; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Single ICKPDFOHHBH; // 0x20
	::System::Single LMEIBIEJJFK; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEEBBIILIB__CTOR_OFFSET))(this);
	}

	::System::Boolean MHHDPHGILAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEEBBIILIB_MHHDPHGILAG_OFFSET))(this);
	}

	::System::Void DIIOHDPKGID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEEBBIILIB_DIIOHDPKGID_OFFSET))(this);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEEBBIILIB_LNAJEJCNMJA_OFFSET))(this);
	}
};
