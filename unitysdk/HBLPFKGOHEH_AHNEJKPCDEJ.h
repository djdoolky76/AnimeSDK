#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MBEPEBFDHGC_HIBGLJIDNBK;
namespace System { class Action; }

#define HBLPFKGOHEH_AHNEJKPCDEJ_AELNJAMFCDL_OFFSET UNITYSDK_OFFSET(0x1A3E45E0)
#define HBLPFKGOHEH_AHNEJKPCDEJ_BHFKBNPJBDP_OFFSET UNITYSDK_OFFSET(0x1A3E4400)
#define HBLPFKGOHEH_AHNEJKPCDEJ_KDLEHEHNOPA_OFFSET UNITYSDK_OFFSET(0x1A3E44F0)
#define HBLPFKGOHEH_AHNEJKPCDEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E43F0)

inline static constexpr unsigned int HBLPFKGOHEH_AHNEJKPCDEJ_TypeDefinitionIndex = 59943;

class HBLPFKGOHEH_AHNEJKPCDEJ : public ::System::Object
{
public:
	::MBEPEBFDHGC_HIBGLJIDNBK* LHPEHKBGLPD; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Int32 KIIBMJHNODP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_AHNEJKPCDEJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFKBNPJBDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_AHNEJKPCDEJ_BHFKBNPJBDP_OFFSET))(this);
	}

	::System::Void KDLEHEHNOPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_AHNEJKPCDEJ_KDLEHEHNOPA_OFFSET))(this);
	}

	::System::Void AELNJAMFCDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_AHNEJKPCDEJ_AELNJAMFCDL_OFFSET))(this);
	}
};
